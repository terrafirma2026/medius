/* Medius v3.4.7 device — usb/control.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x40377630. */
/* Original function-byte SHA-256:
 * 707db46da207746cc734685894804d9bc102d7e357747ad30249854f1b08edb1. */
/*
 * Publish empty type0x35 generation markers up to target_generation. No gate:
 * return. Otherwise snapshot published generation and use candidate=sent+1.
 * Each changed candidate gets a50,000us absolute deadline. Candidate0 following
 * an initial UINT_MAX starts with deadline0. Take the forwarding gate; failure
 * returns. Unless skip_out_wait!=0, a peeked OUT head or active OUT worker with
 * generation<candidate blocks readiness. Only if these checks pass, require
 * low-priority TX queue empty. Peek copies a complete80-byte message, wait0.
 *
 * While the published generation equals the cached snapshot, publish when
 * ready OR the signed64 clock reaches the deadline. Send(type0x35,0,NULL,0),
 * ignore admission result, fence and store candidate even on failure. Give a
 * freshly sampled gate on every acquired path. If a fresh sent sample remains
 * below candidate, delay1tick; fence and take another sent sample for the next
 * candidate. Separate samples and gate ownership order are retained.
 *
 * The50ms deadline allows markers past backlog; it is not a whole-call bound.
 * Gate take can wait indefinitely, queue-empty is not physical TX-idle, and
 * published generation does not prove delivery. Unsigned comparisons/addition
 * are not wrap-aware; targetUINT_MAX can continue through generation0.
 */
void control_forward_generations(unsigned int target_generation,int skip_out_wait)
{
    if (CONTROL_FORWARD_GATE == 0) return;
    memw();
    unsigned int published_generation = CONTROL_FORWARDED_GENERATION;
    unsigned int candidate_generation = published_generation + 1U;
    unsigned int previous_candidate_generation = 0;
    long long deadline_us = 0;
    while (candidate_generation <= target_generation) {
        if (candidate_generation != previous_candidate_generation)
            deadline_us = (long long)((unsigned long long)esp_timer_get_time() + 50000ULL);
        if (control_forward_take() == 0) return;
        int ready_to_publish = 1;
        if (skip_out_wait == 0) {
            RtosQueue *out_queue = DEVICE_OUT_FORWARD_QUEUE;
            DeviceOutMessage queued_output;
            if (out_queue != 0 && xQueuePeek(out_queue,&queued_output,0) == 1 && queued_output.generation < candidate_generation)
                ready_to_publish = 0;
            else {
                memw();
                if (OUT_ACTIVE_GENERATION < candidate_generation) ready_to_publish = 0;
            }
        }
        if (ready_to_publish && link_low_priority_queue_empty() == 0) ready_to_publish = 0;
        memw();
        if (CONTROL_FORWARDED_GENERATION == published_generation &&
            (ready_to_publish || esp_timer_get_time() >= deadline_us)) {
            (void)link_send_wait100(0x35,0,0,0);
            memw(); CONTROL_FORWARDED_GENERATION = candidate_generation;
        }
        (void)xQueueGenericSend(CONTROL_FORWARD_GATE,0,0,0);
        memw();
        if (CONTROL_FORWARDED_GENERATION < candidate_generation) vTaskDelay(1);
        memw(); published_generation = CONTROL_FORWARDED_GENERATION;
        previous_candidate_generation = candidate_generation;
        candidate_generation = published_generation + 1U;
    }
}

/* Native entry: 0x403942a8. */
/* Original function-byte SHA-256:
 * 9d33158a88fbc6c97408cfead7f008bd3dd894e09eb940a49cd39f3b87ca5abb. */
/*
 * If the published marker generation is unsigned-less than generation, first
 * request markers with OUT-drain waiting enabled. Then, with no gate, return
 * current session generation==generation. Otherwise take the gate, fence and
 * compare CURRENT session generation; return1 holding the gate on equality.
 * Failed take returns0; mismatch gives a freshly sampled gate, then returns0.
 * Comparisons are not wrap-aware; equality is a snapshot, not reset exclusion.
 * A missing gate provides no mutual exclusion. Marker advancement can occur
 * despite transport failure, and take can wait indefinitely while connected.
 */
int control_forward_acquire_generation(unsigned int required_generation)
{
    memw();
    if (CONTROL_FORWARDED_GENERATION < required_generation)
        control_forward_generations(required_generation,0);
    RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
    if (forward_gate == 0) {
        memw();
        return DEVICE_OUT_GENERATION == required_generation;
    }
    int gate_acquired = control_forward_take();
    if (gate_acquired == 0) return 0;
    memw();
    if (DEVICE_OUT_GENERATION == required_generation) return gate_acquired;
    (void)xQueueGenericSend(CONTROL_FORWARD_GATE,0,0,0);
    return 0;
}

/* Native entry: 0x40395088. */
/* Original function-byte SHA-256:
 * 87c4b8982e7b3b81379e157625b4852948ed038c77745ce715d0a3c724b4cf2c. */
/*
 * Repeatedly take the freshly sampled forwarding gate with10-tick waits. After
 * EACH attempt, fence and sample quiescing once. Exact status1 with quiescing0
 * returns1 with the gate held; status1 during quiescing gives the freshly
 * sampled gate back, then returns0. Other statuses retry until quiescing!=0.
 * Always attempts once, even if already quiescing. No NULL guard, total timeout
 * or guarantee that a concurrently replaced handle is the acquired handle.
 */
int control_forward_take(void)
{
    for (;;) {
        int take_status = xQueueSemaphoreTake(CONTROL_FORWARD_GATE,10);
        memw();
        unsigned char quiescing = CLONE_QUIESCING;
        if (take_status == 1) {
            if (quiescing == 0) return 1;
            (void)xQueueGenericSend(CONTROL_FORWARD_GATE,0,0,0);
            return 0;
        }
        if (quiescing != 0) return 0;
    }
}

/* Native entry: 0x4202845c. */
/* Original function-byte SHA-256:
 * 31ee48678e22810f667c0b29eb6367f5db71e68e85c00bb85f665661ad26a6f4. */
/*
 * Snapshot the current forwarding gate; if nonnull, give it with zero wait and
 * discard the result. Does not track ownership, change generations or cancel
 * queued work. The handle is sampled once for this give operation.
 */
void control_forward_release(void)
{
    RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
    if (forward_gate != 0) (void)xQueueGenericSend(forward_gate,0,0,0);
}

/* Native entry: 0x42028568. */
/* Original function-byte SHA-256:
 * c2c4d54ed2bc51a016ad0bb7a43f671d0d89aec838e9a3b81cc58a1203e184ae. */
/* Read endpoint BYTE and stall bus0/LOW8(endpoint|0x80). RELOAD the state
 * endpoint BYTE after that driver call, then stall bus0/raw endpoint. Ignore
 * both results. No bounds/direction normalization, state-byte change or lock;
 * an endpoint already carrying bit7 can target IN twice. Driver may mutate
 * shared state between calls, so the second endpoint is deliberately reread. */
void nonzero_control_stall(const NonzeroControlState *control_state)
{
    const volatile NonzeroControlState *control_view = control_state;
    unsigned char endpoint_address = control_view->endpoint;
    usb_device_set_stall(0,(unsigned char)(endpoint_address | 0x80U));
    endpoint_address = control_view->endpoint;
    usb_device_set_stall(0,endpoint_address);
}

/* Native entry: 0x4203943c. */
/* Original function-byte SHA-256:
 * db3c248d6368ad470bf9048dd9eb27517ee4f691ba693807ab72f03685d3468c. */
/*
 * RAW wrapper: low8 endpoint/direction and low16 length. If a configuration
 * mutex exists, take it with UINT_MAX ticks, ignoring result; then MEMW/test
 * active clone. Without mutex, MEMW/test clone and return immediately if zero
 * (no release-handle reload). For an active clone require configured bus0 and
 * direction1 or2, then call the raw endpoint router with NULL update mask
 * and UINT_MAX report epoch. No endpoint/length/payload validation here; the
 * external dispatcher separately gates imperfect mode. Reload current mutex
 * and send(NULL,0,back) on the common exit; no error result or send retry.
 */
void raw_endpoint_send(unsigned char endpoint_address,unsigned char direction,
    const unsigned char *payload,unsigned short payload_length)
{
    RtosQueue *rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex == 0) {
        memw();
        if (CLONE_ACTIVE == 0) return;
    } else {
        (void)xQueueSemaphoreTake(rewrite_mutex,0xffffffffU);
        memw();
        if (CLONE_ACTIVE == 0) goto release;
    }
    if (usb_device_is_configured(0) && (unsigned char)(direction - 1U) < 2)
        raw_endpoint_route(endpoint_address,direction,payload,payload_length,0,0xffffffffU);
release:
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != 0) (void)xQueueGenericSend(rewrite_mutex,0,0,0);
}

/* Native entry: 0x4203118c. */
/* Original function-byte SHA-256:
 * 54de1c6945be985c9181d830dde79017ecb564a03ecffcb8d3cf265d38352ab2. */
/*
 * Sample clock LOW, canonicalize endpoint to its low4 number. Direction EXACTLY1
 * uses IN; every other full-WORD direction uses OUT. No configuration/clone
 * gate, local lock, pointer validation or status result is supplied here.
 *
 * IN: first matching HID interface wins. Its cached HALFWORD length limit is
 * capped64 (zero means64); oversized input returns, without auxiliary fallback.
 * Submit kind2 through report processing with all optional fields zero, shared
 * status pointer and caller epoch; ignore submission result. Then cache prior
 * output for matching primary mouse, else dynamic layout, else keyboard, else
 * consumer, checking current binding/length/report-ID metadata. Fixed caches
 * clear output-valid and OR class bit0/1/2 into optional update mask; dynamic
 * cache returns without those operations. Cache updates still occur on submit
 * failure. Primary report-ID is read once; zero-ID accepts an empty report.
 *
 * No HID endpoint match: first auxiliary IN record with queue_slot<6 is used.
 * Packet size zero means64; NONZERO is not capped here. Nonbulk fits one packet
 * (kind0,synthetic1,flags0). Bulk(kind1) splits with16-bit remaining/offset,
 * flags1 on final short fragment, and adds ZLP/flags1 on an exact multiple;
 * empty input emits one ZLP. The secondary helper itself copies at most64 per
 * fragment, so this router does not make large auxiliary packets lossless.
 *
 * OUT: require forward queue and nonzero number. First auxiliary match supplies
 * type/MPS; also scan the cached HID interrupt-OUT table, letting each matching
 * nonzero MPS replace that limit (last nonzero duplicate wins). This is the
 * table populated by configuration parsing, not a control-transfer table.
 * At least one source must
 * match. Cap effective packet size64; auxiliary bulk splits/terminates as above
 * into type2 pending packets; other paths require one fitting type3 packet.
 * Drain after appending, without knowing admission success. Bulk offset wraps16;
 * a full32 length above65535 can prevent progress. No timeout or added repair.
 */
void raw_endpoint_route(unsigned int endpoint_address,int direction,const unsigned char *payload,
    unsigned int payload_length,unsigned char *updated_class_mask,unsigned int report_epoch)
{
    unsigned int stamp_us = (unsigned int)esp_timer_get_time();
    endpoint_address &= 15U;
    if (direction == 1) {
        endpoint_address |= 128U;
        int interface_count = USB_INTERFACE_COUNT;
        for (int interface_index = 0; interface_index < interface_count; ++interface_index) {
            if (USB_INTERFACE_ENDPOINTS[interface_index] != endpoint_address) continue;
            unsigned int packet_limit = RAW_INTERFACE_PACKET_LIMITS[interface_index];
            if (packet_limit == 0 || packet_limit > 64) packet_limit = 64;
            if (payload_length > packet_limit) return;
            (void)report_process_interface(interface_index,payload,payload_length,1,0,0,0,0,0,0,
                &REPORT_PROCESS_STATUS,0,report_epoch);
            unsigned int fixed_binding_index = 0;
            if (FIXED_INPUTS[0].enabled != 0 &&
                FIXED_INPUTS[0].interface == interface_index &&
                FIXED_INPUTS[0].expected_length == payload_length) {
                const volatile HidReportLayout *primary_layout = FIXED_INPUTS[0].state.hid_layout;
                if (primary_layout != 0) {
                    unsigned char report_id = primary_layout->report_id;
                    if (report_id == 0 || (payload_length != 0 && *(const volatile unsigned char *)payload == report_id))
                        goto cache_fixed;
                }
            }
            ReportLayoutBinding *dynamic_binding = report_layout_find(interface_index,payload,payload_length);
            if (dynamic_binding != 0) {
                memcpy(dynamic_binding->previous_output,payload,payload_length);
                return;
            }
            if (FIXED_INPUTS[1].enabled != 0 && FIXED_INPUTS[1].interface == interface_index) {
                const volatile HidKeyboardLayout *keyboard_layout = &HID_REPORT_LAYOUTS[interface_index].keyboard;
                if (keyboard_layout->enabled != 0 && keyboard_layout->expected_length == payload_length) {
                    unsigned char report_id = keyboard_layout->report_id;
                    if (report_id == 0 || (payload_length != 0 && *(const volatile unsigned char *)payload == report_id)) {
                        fixed_binding_index = 1; goto cache_fixed;
                    }
                }
            }
            if (FIXED_INPUTS[2].enabled == 0 || FIXED_INPUTS[2].interface != interface_index)
                return;
            const volatile HidConsumerLayout *consumer_layout = &HID_REPORT_LAYOUTS[interface_index].consumer;
            if (consumer_layout->enabled == 0 || consumer_layout->expected_length != payload_length) return;
            unsigned char report_id = consumer_layout->report_id;
            if (report_id != 0 && (payload_length == 0 || *(const volatile unsigned char *)payload != report_id)) return;
            fixed_binding_index = 2;
cache_fixed:
            memcpy((unsigned char *)FIXED_INPUTS[fixed_binding_index].previous_output,payload,payload_length);
            FIXED_INPUTS[fixed_binding_index].output_valid = 0;
            if (updated_class_mask != 0) {
                volatile unsigned char *class_mask = updated_class_mask;
                unsigned char previous_class_mask = *class_mask;
                *class_mask = previous_class_mask | (unsigned char)(1U << fixed_binding_index);
            }
            return;
        }
        int auxiliary_count = CREDIT_BINDINGS.count;
        for (int binding_index = 0; binding_index < auxiliary_count; ++binding_index) {
            /* Native counts walk raw eight-byte records without an array bound. */
            const volatile CreditBinding *auxiliary_binding = (const volatile void *)(uintptr_t)
                ((unsigned int)(uintptr_t)CREDIT_BINDING_RECORDS + (unsigned int)binding_index * 8U);
            if (auxiliary_binding->endpoint != endpoint_address) continue;
            if (auxiliary_binding->queue_slot >= 6) return;
            unsigned int maximum_packet_size = auxiliary_binding->packet_length;
            unsigned char transfer_type = auxiliary_binding->kind;
            if (maximum_packet_size == 0) maximum_packet_size = 64;
            if (transfer_type != 2) {
                if (payload_length > maximum_packet_size) return;
                report_enqueue_secondary(endpoint_address,(unsigned char *)payload,payload_length,0,stamp_us,1,0);
            } else if (payload_length == 0) {
                report_enqueue_secondary(endpoint_address,(unsigned char *)payload,0,1,stamp_us,1,1);
            } else {
                unsigned short payload_offset = 0;
                do {
                    unsigned int remaining_length = (unsigned short)(payload_length - payload_offset);
                    unsigned int chunk_length = remaining_length < maximum_packet_size ? remaining_length : maximum_packet_size;
                    unsigned short next_payload_offset = (unsigned short)(payload_offset + chunk_length);
                    unsigned char final_short_packet = next_payload_offset >= payload_length && remaining_length < maximum_packet_size;
                    report_enqueue_secondary(endpoint_address,(unsigned char *)payload + payload_offset,chunk_length,1,stamp_us,1,final_short_packet);
                    payload_offset = next_payload_offset;
                } while (payload_offset < payload_length);
                if (payload_length % maximum_packet_size == 0)
                    report_enqueue_secondary(endpoint_address,(unsigned char *)payload,0,1,stamp_us,1,1);
            }
            return;
        }
        return;
    }
    RtosQueue *out_queue = DEVICE_OUT_FORWARD_QUEUE;
    if (out_queue == 0 || endpoint_address == 0) return;
    int auxiliary_count = CREDIT_BINDINGS.count;
    int auxiliary_binding_index = -1;
    unsigned int maximum_packet_size = 64;
    for (int binding_index = 0; binding_index < auxiliary_count; ++binding_index) {
        const volatile CreditBinding *auxiliary_binding = (const volatile void *)(uintptr_t)
            ((unsigned int)(uintptr_t)CREDIT_BINDING_RECORDS + (unsigned int)binding_index * 8U);
        if (auxiliary_binding->endpoint != endpoint_address) continue;
        auxiliary_binding_index = binding_index;
        maximum_packet_size = auxiliary_binding->packet_length;
        if (maximum_packet_size == 0) maximum_packet_size = 64;
        break;
    }
    bool endpoint_matched = auxiliary_binding_index != -1;
    int hid_output_count = RAW_HID_OUT_ENDPOINT_COUNT;
    for (int binding_index = 0; binding_index < hid_output_count; ++binding_index) {
        if (RAW_HID_OUT_ENDPOINT_ADDRESSES[binding_index] != endpoint_address) continue;
        unsigned int hid_output_packet_size = RAW_HID_OUT_PACKET_SIZES[binding_index];
        endpoint_matched = true;
        if (hid_output_packet_size != 0) maximum_packet_size = hid_output_packet_size;
    }
    if (!endpoint_matched) return;
    if (maximum_packet_size > 64) maximum_packet_size = 64;
    if (auxiliary_binding_index != -1 &&
        ((const volatile CreditBinding *)(uintptr_t)((unsigned int)(uintptr_t)CREDIT_BINDING_RECORDS +
            (unsigned int)auxiliary_binding_index * 8U))->kind == 2) {
        if (payload_length == 0) {
            out_append_pending(endpoint_address,2,payload,0,stamp_us);
        } else {
            unsigned short payload_offset = 0;
            do {
                unsigned int remaining_length = (unsigned short)(payload_length - payload_offset);
                unsigned int chunk_length = remaining_length < maximum_packet_size ? remaining_length : maximum_packet_size;
                out_append_pending(endpoint_address,2,payload + payload_offset,chunk_length,stamp_us);
                payload_offset = (unsigned short)(payload_offset + chunk_length);
            } while (payload_offset < payload_length);
            if (payload_length % maximum_packet_size == 0) out_append_pending(endpoint_address,2,payload,0,stamp_us);
        }
    } else {
        if (payload_length > maximum_packet_size) return;
        out_append_pending(endpoint_address,3,payload,payload_length,stamp_us);
    }
    out_drain_pending(endpoint_address);
}
