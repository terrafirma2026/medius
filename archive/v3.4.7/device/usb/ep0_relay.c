/* Medius v3.4.7 device — EP0 request relay, rules and HID cache. */
#include "../include/types.h"

/* Readability reconstruction utilities; these are not additional native entries.
 * Keep volatile table reads separate: callbacks can replace configuration and
 * the native matcher rereads masks for scoring after comparing the prefix. */
static __inline__ __attribute__((always_inline)) unsigned int
ep0_select_rewrite_rule(const unsigned char *sample_bytes, unsigned int sample_length,
    unsigned int match_direction, unsigned int rule_count)
{
    int best_score = -1;
    unsigned int selected_rule_index = 0xffffffffU;
    for (unsigned int rule_index = 0; rule_index != rule_count; ++rule_index) {
        volatile RewriteRule *candidate_rule = &REWRITE_RULES[rule_index];
        unsigned int rule_traffic_class = candidate_rule->traffic_class;
        unsigned int rule_endpoint = candidate_rule->endpoint;
        unsigned int candidate_direction = candidate_rule->direction;
        unsigned int match_prefix_length = candidate_rule->prefix_length;
        unsigned int class_specificity;
        if (rule_traffic_class == 8 && rule_endpoint == 0)
            class_specificity = 2;
        else if (rule_traffic_class == 8 && rule_endpoint == 65535)
            class_specificity = 1;
        else if (rule_traffic_class == 255)
            class_specificity = 0; /* Wildcard class ignores the endpoint. */
        else
            continue;
        if (candidate_direction != 0 && candidate_direction != match_direction)
            continue;
        if (match_prefix_length > sample_length)
            continue;
        unsigned int prefix_offset;
        for (prefix_offset = 0; prefix_offset != match_prefix_length; ++prefix_offset) {
            unsigned int mask_byte = candidate_rule->mask[prefix_offset];
            unsigned int sample_byte = sample_bytes[prefix_offset];
            unsigned int prefix_byte = candidate_rule->prefix[prefix_offset];
            if (prefix_byte != (sample_byte & mask_byte))
                break;
        }
        if (prefix_offset != match_prefix_length)
            continue;
        unsigned int mask_bit_count = 0;
        for (prefix_offset = 0; prefix_offset != match_prefix_length; ++prefix_offset)
            mask_bit_count += __popcountsi2(candidate_rule->mask[prefix_offset]);
        int match_score = (int)(class_specificity * 100000U + mask_bit_count * 10U +
                          (candidate_direction != 0));
        if (match_score > best_score) {
            selected_rule_index = rule_index;
            best_score = match_score; /* Equal scores retain the first rule. */
        }
    }
    return selected_rule_index;
}

static __inline__ __attribute__((always_inline)) void ep0_release_rewrite_mutex(void)
{
    RtosQueue *rewrite_mutex_handle = REWRITE_MUTEX;
    if (rewrite_mutex_handle != NULL)
        xQueueGenericSend(rewrite_mutex_handle, NULL, 0, 0);
}

static __inline__ __attribute__((always_inline)) void
ep0_store_relay_elapsed(unsigned long long elapsed_us)
{
    memw();
    EP0_RELAY_STATS->elapsed_low = (unsigned int)elapsed_us;
    memw();
    EP0_RELAY_STATS->elapsed_high = (unsigned int)(elapsed_us >> 32);
}

static __inline__ __attribute__((always_inline)) void ep0_count_completed_relay(void)
{
    memw();
    unsigned int completed_count = EP0_RELAY_STATS->completed;
    memw();
    EP0_RELAY_STATS->completed = completed_count + 1U;
}

/* Native entry: 0x40393504. */
/* Original function-byte SHA-256:
 * 3470bdb26cdc13541dd3cb8a6a34d76e8b2eb2a821171f3934b77d5d8b2e817b. */
/*
 * Relay one EP0 SETUP transaction to the other chip, or answer a local rule or
 * cached HID GET_PROTOCOL/GET_IDLE request. bus_id is a native WORD; flag helpers
 * consume its low BYTE. request_setup is borrowed for an immediate 8-byte snapshot.
 * response_data/response_length are writable pointer/WORD slots; *response_data must have
 * enough capacity for the received length, which this function does not clamp.
 * Returns 0 for an accepted/local answer, -1 for rejection, cancellation or a
 * failed forwarding transaction. Output length is not cleared on every failure.
 *
 * Pre-request rules see SETUP plus at most 8 OUT bytes. Their best match bypasses
 * the HID cache even when its action does nothing. Actions 2/3 patch OUT data,
 * 4 answers locally, 5 rejects, and 6 clears/consumes the stall. After a forwarded
 * IN answer, matched-request mode searches again using SETUP alone: action 7
 * patches the answer; 8 replaces it within min(wLength,2048,payload_length).
 * Counts/offsets/pool bounds are trusted; rule-hit saturation is not atomic.
 * Only a 172-byte OUT preimage is retained for capture; original wLength remains
 * the advertised capture length, leaving clipping to the capture builder.
 *
 * Unmatched class requests scan the published interface IDs without a recipient
 * check or six-entry bound. A session generation change invalidates all six
 * cached protocol/idle pairs. Cached values are signed HALFWORDs (-1 invalid).
 * Forwarded OUT requests above 2048 bytes reject. wLength<=504 selects link
 * opcode 0x13 and a 700-tick wait; larger requests use 506-byte fragments and
 * 1500 ticks, including IN requests whose outgoing message is just SETUP.
 * Send results are ignored. These waits are RTOS ticks, not measured timings.
 *
 * Generation changes can suppress capture after an otherwise successful reply.
 * Cancellation clears waiting/busy and marks the handler consumed, without
 * publishing elapsed/completed stats. Other completed waits store elapsed LOW
 * then HIGH, then increment completed; early/local/cache paths do not. Received
 * lengths are copied as published, including oversized IN/OUT answers. Keep the
 * native semaphore/generation read order and per-access fences: no whole-request
 * lock, capacity validation or stronger concurrent-state guarantee is added.
 */
int ep0_relay_request(unsigned int bus_id, const UsbSetupPacket *request_setup,
    unsigned char **response_data, unsigned int *response_length)
{
    unsigned char *volatile *response_buffer_slot = response_data;
    volatile unsigned int *response_length_slot = response_length;
    memw();
    if (EP0_REPLY_LIFETIME->quiescing != 0)
        return -1;
    memw();
    unsigned int request_generation = EP0_REPLY_LIFETIME->request_generation;
    UsbSetupPacket setup_snapshot;
    memcpy(&setup_snapshot, request_setup, 8);
    unsigned int request_type = setup_snapshot.request_type;
    unsigned int requested_length = setup_snapshot.length;
    unsigned int is_out_request = ((~request_type) >> 7) & 1U;
    unsigned int initial_rewrite_count = REWRITE_COUNT;
    unsigned char *capture_payload;
    unsigned int capture_length;
    if (is_out_request != 0) {
        capture_payload = *response_buffer_slot;
        capture_length = requested_length;
    } else {
        capture_payload = NULL;
        capture_length = 0;
    }
    unsigned char capture_flags = 0;
    unsigned int request_rule_matched = 0;
    unsigned int cache_interface_index = 0xffffffffU;

    if (initial_rewrite_count != 0 || PACKET_TRIGGER_COUNT != 0) {
        unsigned char request_sample[16];
        memcpy(request_sample, &setup_snapshot, 8);
        unsigned int request_sample_length = 8;
        unsigned int match_direction = is_out_request != 0 ? 2 : 1;
        if (is_out_request != 0 && requested_length != 0) {
            unsigned int copy_length = requested_length < 8 ? requested_length : 8;
            memcpy(request_sample + 8, *response_buffer_slot, copy_length);
            request_sample_length += copy_length;
        }
        RtosQueue *rewrite_mutex_handle = REWRITE_MUTEX;
        if (rewrite_mutex_handle != NULL)
            xQueueSemaphoreTake(rewrite_mutex_handle, 0xffffffffU);
        if (PACKET_TRIGGER_COUNT != 0)
            clip_packet_rules_evaluate(8, 0, match_direction, request_sample, request_sample_length);
        unsigned int rewrite_count = REWRITE_COUNT;
        unsigned int selected_rule_index = ep0_select_rewrite_rule(request_sample, request_sample_length, match_direction, rewrite_count);
        if (selected_rule_index == 0xffffffffU) {
            ep0_release_rewrite_mutex();
        } else {
            volatile RewriteRule *selected_rule = &REWRITE_RULES[selected_rule_index];
            unsigned int rule_hits = selected_rule->hits;
            if (rule_hits != 0xffffffffU)
                selected_rule->hits = rule_hits + 1U;
            unsigned int rule_action = selected_rule->action;
            if (rule_action == 4 && is_out_request != 0) {
                rewrite_mutex_handle = REWRITE_MUTEX;
                *response_length_slot = 0;
                if (rewrite_mutex_handle != NULL)
                    xQueueGenericSend(rewrite_mutex_handle, NULL, 0, 0);
                capture_control_transfer(0, setup_snapshot.bytes, 1, 0x80,
                    capture_payload, (unsigned short)capture_length);
                return 0;
            }
            unsigned int rule_payload_offset = selected_rule->payload_offset;
            unsigned int rule_payload_length = selected_rule->payload_length;
            const unsigned char *rule_payload = REWRITE_PAYLOAD_POOL + rule_payload_offset;
            if (rule_action == 4) {
                unsigned int copy_length = requested_length < 2048 ? requested_length : 2048;
                if (rule_payload_length < copy_length)
                    copy_length = rule_payload_length;
                memcpy(*response_buffer_slot, rule_payload, copy_length);
                rewrite_mutex_handle = REWRITE_MUTEX;
                *response_length_slot = copy_length;
                if (rewrite_mutex_handle != NULL)
                    xQueueGenericSend(rewrite_mutex_handle, NULL, 0, 0);
                capture_payload = *response_buffer_slot;
                capture_control_transfer(0, setup_snapshot.bytes, 0, 0x80,
                    capture_payload, (unsigned short)copy_length);
                return 0;
            }
            unsigned int patch_offset = 0;
            unsigned int patch_length = 0;
            if (rule_action == 2 && is_out_request != 0) {
                patch_offset = selected_rule->patch_offset;
                if (patch_offset + rule_payload_length <= requested_length)
                    patch_length = rule_payload_length;
            } else if (rule_action == 3 && is_out_request != 0) {
                patch_length = requested_length < rule_payload_length ? requested_length : rule_payload_length;
            }
            if (patch_length != 0) {
                unsigned char *original_payload = *response_buffer_slot;
                if (memcmp(original_payload + patch_offset, rule_payload, patch_length) != 0) {
                    unsigned int saved_preimage_length = requested_length < 172 ? requested_length : 172;
                    memcpy(EP0_CAPTURE_PREIMAGE, original_payload, saved_preimage_length);
                    memcpy(*response_buffer_slot + patch_offset, rule_payload, patch_length);
                    capture_flags = 0x80;
                    capture_payload = EP0_CAPTURE_PREIMAGE;
                }
            }
            ep0_release_rewrite_mutex();
            if (rule_action == 5) {
                capture_control_transfer(0, setup_snapshot.bytes, (unsigned char)is_out_request,
                    0x81, capture_payload, (unsigned short)capture_length);
                return -1;
            }
            if (rule_action == 6) {
                ep0_clear_stall_and_consume((unsigned char)bus_id);
                capture_control_transfer(0, setup_snapshot.bytes, (unsigned char)is_out_request,
                    0x82, capture_payload, (unsigned short)capture_length);
                return -1;
            }
            request_rule_matched = 1;
        }
    }

    if (request_generation != EP0_CACHE_GENERATION) {
        for (unsigned int cache_reset_index = 0; cache_reset_index != 6; ++cache_reset_index)
            EP0_HID_CACHE[cache_reset_index].pair = 0xffffffffU;
        EP0_CACHE_GENERATION = request_generation;
    }
    if (request_rule_matched == 0 && ((request_type >> 5) & 3U) == 1) {
        unsigned int requested_interface_id = setup_snapshot.bytes[4];
        int interface_count = USB_INTERFACE_COUNT;
        if (interface_count > 0) {
            for (unsigned int published_interface_index = 0; published_interface_index != (unsigned int)interface_count; ++published_interface_index) {
                if (REPORT_CAPTURE_INTERFACE_IDS[published_interface_index] != requested_interface_id)
                    continue;
                cache_interface_index = published_interface_index;
                break;
            }
        }
        if (cache_interface_index != 0xffffffffU && is_out_request == 0 && requested_length != 0) {
            short cached_hid_value;
            if (setup_snapshot.request == 3)
                cached_hid_value = EP0_HID_CACHE[cache_interface_index].protocol;
            else if (setup_snapshot.request == 2 && setup_snapshot.bytes[2] == 0)
                cached_hid_value = EP0_HID_CACHE[cache_interface_index].idle;
            else
                goto forward_request;
            if (cached_hid_value >= 0) {
                memw();
                if (DEVICE_OUT_GENERATION == request_generation) {
                    **response_buffer_slot = (unsigned char)cached_hid_value;
                    memw();
                    unsigned int cache_hits = EP0_CACHE_HITS;
                    unsigned char *reply_buffer = *response_buffer_slot;
                    *response_length_slot = 1;
                    memw();
                    EP0_CACHE_HITS = cache_hits + 1U;
                    capture_control_transfer(0, setup_snapshot.bytes, 0, 0, reply_buffer, 1);
                    return 0;
                }
            }
        }
    }

forward_request:
    if (requested_length > 2048 && is_out_request != 0)
        return -1;
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 1;
    control_wait_idle_50ms();
    memw();
    if (EP0_REPLY_LIFETIME->quiescing != 0)
        goto early_forward_failure;
    int forward_gate_acquired = control_forward_acquire_generation(request_generation);
    if (forward_gate_acquired == 0)
        goto early_forward_failure;
    memw();
    unsigned char request_sequence = EP0_REPLY_CHANNEL->sequence;
    request_sequence = (unsigned char)(request_sequence + 1U);
    memw();
    EP0_REPLY_CHANNEL->sequence = request_sequence;
    memcpy(EP0_REQUEST_BUFFER, &setup_snapshot, 8);
    unsigned short wire_request_length = 8;
    if (requested_length != 0 && is_out_request != 0) {
        memcpy(EP0_REQUEST_BUFFER + 8, *response_buffer_slot, requested_length);
        wire_request_length = (unsigned short)(requested_length + 8U);
    }
    memw();
    EP0_REPLY_STORAGE->status = -1;
    RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
    if (requested_length > 504) {
        EP0_REPLY_RESET_TAIL->total = 0;
        EP0_REPLY_RESET_TAIL->used_and_flags = 0;
    }
    xQueueSemaphoreTake(reply_semaphore, 0); /* Drain a stale completion. */
    memw();
    EP0_REPLY_LIFETIME->cancelled = 0;
    memw();
    EP0_REPLY_CHANNEL->waiting = 1;
    memw();
    if (DEVICE_OUT_GENERATION != request_generation) {
        RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
        memw();
        EP0_REPLY_CHANNEL->waiting = 0;
        if (forward_gate != NULL)
            xQueueGenericSend(forward_gate, NULL, 0, 0);
        goto early_forward_failure;
    }
    unsigned long long started_at_us = (unsigned long long)esp_timer_get_time();
    if (requested_length <= 504)
        link_send_wait100(0x13, request_sequence, EP0_REQUEST_BUFFER, wire_request_length);
    else
        control_fragment_emit(EP0_REQUEST_BUFFER, wire_request_length, 506,
            ep0_send_request_fragment, &request_sequence);
    RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
    if (forward_gate != NULL)
        xQueueGenericSend(forward_gate, NULL, 0, 0);
    unsigned int wait_ticks = requested_length <= 504 ? 700 : 1500;
    int wait_result = xQueueSemaphoreTake(EP0_REPLY_CHANNEL->signal, wait_ticks);
    unsigned long long finished_at_us = (unsigned long long)esp_timer_get_time();
    memw();
    EP0_REPLY_CHANNEL->waiting = 0;
    memw();
    unsigned int cancellation_sample = EP0_REPLY_LIFETIME->cancelled;
    unsigned long long elapsed_us = finished_at_us - started_at_us;
    if (cancellation_sample != 0) {
        memw();
        EP0_REPLY_LIFETIME->cancelled = 0;
        ep0_mark_handler_consumed((unsigned char)bus_id);
        goto early_forward_failure;
    }
    memw();
    unsigned int completion_generation_sample = DEVICE_OUT_GENERATION;
    if (completion_generation_sample != request_generation) {
        memw();
        EP0_REPLY_STORAGE->status = -1;
    }
    /* Timeout/FE status use flag 2 after acquiring the gate. Other error statuses
     * use flag 1: native a14 still holds the zero cancellation observation. */
    int failure_capture_marker = 0;
    if (wait_result != 1) {
        ep0_clear_stall_and_consume((unsigned char)bus_id);
        failure_capture_marker = forward_gate_acquired;
        goto failed_wait;
    }
    memw();
    int reply_status = EP0_REPLY_STORAGE->status;
    if (reply_status != 0) {
        memw();
        if (((unsigned int)EP0_REPLY_STORAGE->status & 255U) == 254) {
            ep0_clear_stall_and_consume((unsigned char)bus_id);
            failure_capture_marker = forward_gate_acquired;
        }
        goto failed_wait;
    }

    if (is_out_request != 0) {
        memw();
        unsigned int received_length = EP0_REPLY_STORAGE->length;
        if (received_length == 0) {
            *response_length_slot = 0;
        } else {
            unsigned char *reply_buffer = *response_buffer_slot;
            if (reply_buffer == capture_payload) {
                unsigned int saved_preimage_length = requested_length < 172 ? requested_length : 172;
                memcpy(EP0_CAPTURE_PREIMAGE, capture_payload, saved_preimage_length);
                reply_buffer = *response_buffer_slot;
                capture_payload = EP0_CAPTURE_PREIMAGE;
            }
            memw();
            unsigned int copy_length = EP0_REPLY_STORAGE->length;
            memcpy(reply_buffer, EP0_REPLY_STORAGE->payload, copy_length);
            memw();
            *response_length_slot = EP0_REPLY_STORAGE->length;
            ep0_mark_length_override((unsigned char)bus_id);
        }
    } else {
        memw();
        unsigned int received_length = EP0_REPLY_STORAGE->length;
        if (requested_length < received_length)
            ep0_mark_length_override((unsigned char)bus_id);
        memcpy(*response_buffer_slot, EP0_REPLY_STORAGE->payload, received_length);
        *response_length_slot = received_length;
        if (request_rule_matched != 0) {
            RtosQueue *rewrite_mutex_handle = REWRITE_MUTEX;
            if (rewrite_mutex_handle != NULL)
                xQueueSemaphoreTake(rewrite_mutex_handle, 0xffffffffU);
            unsigned int rewrite_count = REWRITE_COUNT;
            unsigned int selected_rule_index = ep0_select_rewrite_rule(setup_snapshot.bytes, 8, 1, rewrite_count);
            if (selected_rule_index != 0xffffffffU) {
                volatile RewriteRule *selected_rule = &REWRITE_RULES[selected_rule_index];
                unsigned int rule_payload_offset = selected_rule->payload_offset;
                const unsigned char *rule_payload = REWRITE_PAYLOAD_POOL + rule_payload_offset;
                unsigned int rule_action = selected_rule->action;
                if (rule_action == 7) {
                    unsigned int patch_offset = selected_rule->patch_offset;
                    unsigned int rule_payload_length = selected_rule->payload_length;
                    unsigned int current_response_length = *response_length_slot;
                    if (patch_offset + rule_payload_length <= current_response_length) {
                        unsigned char *reply_buffer = *response_buffer_slot + patch_offset;
                        if (memcmp(reply_buffer, rule_payload, rule_payload_length) != 0)
                            capture_flags = 0x80;
                        memcpy(reply_buffer, rule_payload, rule_payload_length);
                    }
                } else if (rule_action == 8) {
                    unsigned int rule_payload_length = selected_rule->payload_length;
                    unsigned int copy_length = requested_length < 2048 ? requested_length : 2048;
                    if (rule_payload_length < copy_length)
                        copy_length = rule_payload_length;
                    unsigned int current_response_length = *response_length_slot;
                    unsigned char *reply_buffer = *response_buffer_slot;
                    if (copy_length != current_response_length || memcmp(reply_buffer, rule_payload, copy_length) != 0)
                        capture_flags = 0x80;
                    memcpy(reply_buffer, rule_payload, copy_length);
                    *response_length_slot = copy_length;
                }
            }
            ep0_release_rewrite_mutex();
        }
    }
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
    if (cache_interface_index != 0xffffffffU && is_out_request == 0) {
        memw();
        unsigned int published_reply_length = EP0_REPLY_STORAGE->length;
        if (published_reply_length == 1) {
            memw();
            if (DEVICE_OUT_GENERATION == request_generation) {
                if (setup_snapshot.request == 3 || (setup_snapshot.request == 2 && setup_snapshot.bytes[2] == 0)) {
                    ep0_store_relay_elapsed(elapsed_us);
                    memw();
                    unsigned int completed_count = EP0_RELAY_STATS->completed;
                    unsigned int published_reply_byte = *(const volatile unsigned char *)EP0_REPLY_STORAGE->payload;
                    memw();
                    EP0_RELAY_STATS->completed = completed_count + 1U;
                    if (setup_snapshot.request == 3)
                        EP0_HID_CACHE[cache_interface_index].protocol = (short)published_reply_byte;
                    else
                        EP0_HID_CACHE[cache_interface_index].idle = (short)published_reply_byte;
                    if (completion_generation_sample != request_generation)
                        return 0;
                    goto capture_in_reply;
                }
                if (setup_snapshot.request == 2 && setup_snapshot.bytes[2] != 0)
                    goto completed_success;
            }
        }
    }
    if (cache_interface_index != 0xffffffffU) {
        if (setup_snapshot.request == 11)
            EP0_HID_CACHE[cache_interface_index].protocol = -1;
        else if (setup_snapshot.request == 10)
            EP0_HID_CACHE[cache_interface_index].idle = -1;
    }
completed_success:
    ep0_store_relay_elapsed(elapsed_us);
    ep0_count_completed_relay();
    if (completion_generation_sample != request_generation)
        return 0;
    if (is_out_request != 0) {
        capture_control_transfer(0, setup_snapshot.bytes, 1, capture_flags,
            capture_payload, (unsigned short)capture_length);
        return 0;
    }
capture_in_reply:
    capture_payload = *response_buffer_slot;
    capture_length = *(const volatile unsigned short *)response_length;
    capture_control_transfer(0, setup_snapshot.bytes, 0, capture_flags,
        capture_payload, (unsigned short)capture_length);
    return 0;

failed_wait:
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
    if (cache_interface_index != 0xffffffffU) {
        if (setup_snapshot.request == 11)
            EP0_HID_CACHE[cache_interface_index].protocol = -1;
        else if (setup_snapshot.request == 10)
            EP0_HID_CACHE[cache_interface_index].idle = -1;
    }
    ep0_store_relay_elapsed(elapsed_us);
    ep0_count_completed_relay();
    if (completion_generation_sample != request_generation)
        return -1;
    capture_flags |= failure_capture_marker != 0 ? 2 : 1;
    capture_control_transfer(0, setup_snapshot.bytes, (unsigned char)is_out_request,
        capture_flags, capture_payload, (unsigned short)capture_length);
    return -1;

early_forward_failure:
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
    return -1;
}

/* Native entry: 0x403960f0. */
/* Original function-byte SHA-256:
 * 1c78f5cbb0e214f75bc062104a0b8b14dd4136ae6c2d98619bec953fd01b47bd. */
/*
 * Forward an otherwise unhandled EP0 request. bus_id is a native WORD narrowed to
 * its low BYTE here; setup_packet/response_data/response_length pass through unchanged.
 * Returns the relay's complete signed WORD result (0 or -1), with all cache,
 * rewrite, forwarding and capture side effects owned by that relay.
 */
int ep0_forward_unhandled_request(unsigned int bus_id,
    const UsbSetupPacket *setup_packet, unsigned char **response_data, unsigned int *response_length)
{
    return ep0_relay_request((unsigned char)bus_id, setup_packet, response_data, response_length);
}
