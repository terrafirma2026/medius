/* Medius v3.4.7 device — HID IN completion and next-report gating. */
#include "../include/types.h"

/* Local reconstruction utilities: inline phases of native 0x4037ac24, not extra
 * recovered firmware entries. Volatile views preserve sampled widths/order;
 * only the explicitly shown MEMW operations are native barriers. */
/* Combine captured LOW/HIGH WORDs without re-reading shared storage. */
static __inline__ __attribute__((always_inline))
unsigned long long hid_completion_timestamp_from_words(unsigned int low,unsigned int high)
{
    return ((unsigned long long)high << 32) | low;
}

/* Raw modulo32 queue address; callers choose full slot or explicit LOW16. */
static __inline__ __attribute__((always_inline))
volatile CreditInterfaceQueue *hid_completion_interface_queue(unsigned int interface_slot)
{
    return (volatile CreditInterfaceQueue *)
        ((unsigned int)REPORT_INTERFACE_QUEUES_WRITABLE + interface_slot * 960U);
}

/* Learn completion offset from frame reference, accepting only 40..999us. */
static __inline__ __attribute__((always_inline))
void hid_completion_update_phase_learner(unsigned int interface_slot,unsigned long long now_us,
    unsigned char phase_valid)
{
    if (phase_valid == 0) return;
    unsigned char phase_samples = REPORT_COMPLETION_PHASE_SAMPLES;
    if (phase_samples <= 15) return;
    unsigned int reference_low = REPORT_COMPLETION_PHASE_REFERENCE.low;
    unsigned int reference_high = REPORT_COMPLETION_PHASE_REFERENCE.high;
    long long reference_us =
        (long long)hid_completion_timestamp_from_words(reference_low,reference_high) / 1000LL;
    unsigned long long phase_offset_us = now_us - (unsigned long long)reference_us;
    if (phase_offset_us - 40ULL >= 960ULL) return;

    volatile ReportPhaseLearner *learner =
        (volatile ReportPhaseLearner *)
        ((unsigned int)REPORT_PHASE_LEARNERS + interface_slot * 12U);
    unsigned int phase_us = (unsigned int)phase_offset_us;
    unsigned char samples = learner->sample_count;
    if (samples == 0) {
        learner->candidate_minimum_us = phase_us;
        learner->sample_count = 1;
    } else {
        unsigned int candidate = learner->candidate_minimum_us;
        if (phase_us < candidate)
            learner->candidate_minimum_us = phase_us;
        samples = (unsigned char)(samples + 1U);
        learner->sample_count = samples;
        if (samples > 31) {
            unsigned int learned_minimum = learner->candidate_minimum_us;
            learner->minimum_us = learned_minimum;
            learner->sample_count = 0;
        }
    }
    unsigned int minimum = learner->minimum_us;
    /* Keep the subtract-one wrap: minimum==0 admits every accepted phase. */
    if (phase_us <= minimum - 1U)
        learner->minimum_us = phase_us;
}

/* Age queued scores while retaining matching pending samples and score255. */
static __inline__ __attribute__((always_inline))
void hid_completion_age_records(volatile CreditInterfaceQueue *full_slot_queue,
    volatile CreditInterfaceQueue *record_queue)
{
    short pending_sample = (short)full_slot_queue->pending_sample;
    unsigned char sample_mode = full_slot_queue->sample_mode;
    unsigned char record_count = full_slot_queue->record_count;
    for (unsigned int index = 0; index < record_count; ++index) {
        volatile CreditInterfaceRecord *record =
            (volatile CreditInterfaceRecord *)
            ((unsigned int)record_queue + index * 84U);
        unsigned char kind = record->kind;
        if (kind == 0) continue;
        unsigned char score = record->score;
        if (score == 255) continue;
        if (kind != 2 && pending_sample >= 0) {
            unsigned char length = record->length;
            unsigned char sample = 0;
            if (length != 0 && sample_mode != 0)
                sample = record->data[0];
            if (sample == pending_sample) continue;
        }
        record->score = (unsigned char)(score + 1U);
    }
}

/* Learn shorter power-of-two frame intervals after two matching candidates. */
static __inline__ __attribute__((always_inline))
unsigned short hid_completion_update_frame_interval(
    volatile CreditInterfaceQueue *queue,unsigned int device_status)
{
    unsigned char valid = queue->frame_number_valid;
    unsigned short frame_interval = queue->interval_scale;
    unsigned int frame = (device_status >> 8) & 0x7ffU;
    if (valid != 0) {
        unsigned short previous = queue->last_frame_number;
        unsigned int delta = (frame - previous) & 0x7ffU;
        if (delta == 0 || delta >= frame_interval || (delta & (delta - 1U)) != 0) {
            queue->short_interval_candidate = 0;
        } else {
            unsigned short candidate = queue->short_interval_candidate;
            if (delta == candidate)
                frame_interval = (unsigned short)delta;
            else
                queue->short_interval_candidate = (unsigned short)delta;
        }
    }
    /* One native WORD publication packs scale and current frame together. */
    *(volatile unsigned int *)&queue->interval_scale = frame_interval | (frame << 16);
    queue->frame_number_valid = 1;
    return frame_interval;
}

/* Gate the selected record using native score, length and recent-sample rules. */
static __inline__ __attribute__((always_inline))
int hid_completion_candidate_is_ready(volatile CreditInterfaceQueue *full_slot_queue,
    volatile CreditInterfaceQueue *narrow_slot_queue,unsigned long long now_us,
    unsigned short packet_size,unsigned short frame_interval)
{
    unsigned int selected_record_index = report_select_candidate(
        (CreditInterfaceQueue *)narrow_slot_queue,packet_size,now_us);
    if (selected_record_index == 0xffffffffU) return 0;
    volatile CreditInterfaceRecord *record =
        (volatile CreditInterfaceRecord *)
        ((unsigned int)full_slot_queue + selected_record_index * 84U);
    unsigned char kind = record->kind;
    if (kind == 0) return 1;
    unsigned char score = record->score;
    unsigned char length = record->length;
    if (packet_size != 0 && length > packet_size) return score >= 12;
    unsigned char special = record->special;
    if (special != 0 && length != 0) return score >= 12;

    if (kind == 1) {
        unsigned char sample_mode = full_slot_queue->sample_mode;
        unsigned char sample = 0;
        if (sample_mode != 0 && length != 0) {
            /* This payload address, unlike the kind/score above, narrows
             * both the interface slot and selected record index to 16 bits. */
            const volatile unsigned char *payload =
                (const volatile unsigned char *)
                ((unsigned int)narrow_slot_queue + (unsigned short)selected_record_index * 84U);
            sample = *payload;
        }
        for (unsigned int index = 0; index < 4; ++index) {
            unsigned int low = narrow_slot_queue->recent_time[index].low;
            unsigned int high = narrow_slot_queue->recent_time[index].high;
            if ((low | high) == 0) continue;
            unsigned char recent_id = narrow_slot_queue->recent_ids[index];
            if (recent_id != sample) continue;
            long long age = (long long)(now_us - hid_completion_timestamp_from_words(low,high));
            unsigned int window_us = (unsigned int)frame_interval * 2500U;
            if (age < (long long)window_us) {
                unsigned int minimum = full_slot_queue->recent_minimum[index];
                if (minimum < window_us) return score == 255;
            }
            break; /* The first matching ID ends the search even when old. */
        }
    }

    unsigned char mode_count = full_slot_queue->mode_count;
    if (mode_count >= 8) {
        unsigned int low = full_slot_queue->last_history_time.low;
        unsigned int high = full_slot_queue->last_history_time.high;
        long long age = (long long)(now_us - hid_completion_timestamp_from_words(low,high));
        if (age < (long long)((unsigned int)frame_interval * 1500U)) {
            unsigned char empty_run = full_slot_queue->empty_run;
            if (empty_run > 1) return 1;
        }
    }
    return score >= 2;
}

/* Native entry: 0x4037ac24. */
/* Original function-byte SHA-256:
 * a560bbfc75cb0d1af2f1feef343fb6a24660cc101f71f7711abab3278529a597. */
/*
 * Complete the first exact endpoint match in the cached signed HID interface
 * count; ignore bus. No six-interface cap is applied. Sample one microsecond
 * clock and one DWC2 DSTS WORD. Optional class9 capture is assembled before
 * locking, except a deferred split report can replace it later under the lock.
 *
 * Ignore lock-entry status, then return immediately if interface-blocked.
 * Publish completing=1. Kind0 updates endpoint credit using both full 64-bit
 * times and final packet length: actual==0 skips the packet-size read; a
 * nonzero size uses ((actual-1)%size)+1. Learn 40..999us phase minima in
 * normally 32-sample windows (the BYTE count wraps), then record completion
 * LOW/HIGH and actual's LOW16.
 *
 * Split1 requests a zero-length packet on bus0 and changes split to2. A
 * nonnegative submit result unlocks and returns, retaining split2 and skipping
 * every final notification. Blocked/failed ZLP instead optionally rebuilds the
 * capture with the saved report length. Common completion clears split, submits
 * a ready capture, detaches the submitted input state and services the interface.
 *
 * Only a nonzero recovery epoch with signed wrapping age<3000us and mode<=1
 * enables candidate gating. Negative ages pass. Age queued scores unless a
 * pending kind exists; kind2 always ages, matching nonnegative sample skips
 * aging, and score255 is retained. Learn shorter power-of-two DSTS frame
 * intervals after two equal candidates, publishing scale/frame with one WORD.
 * Candidate gating uses thresholds12,255,2 or a recent mode/empty-run bypass;
 * see the inline phase for exact reads and first-matching-ID behavior.
 *
 * Schedule with now_us as both time and deadline, the packet size, full slot
 * and strict=0. Unlock; kind0 wakes link TX through its ISR API, successful
 * capture submission notifies capture task, and a detached input is marked
 * dirty. These notifications also occur when candidate scheduling is gated.
 *
 * Native indexing differs deliberately: direct field updates use full slot;
 * capture storage, record aging and selector/scheduler queue narrow slot to16
 * bits. No count/index validation, timeout, allocation or stable concurrent
 * snapshot is added. Explicit barriers and BYTE/HALFWORD/WORD accesses survive;
 * this static reconstruction does not verify wire timing or execution races.
 */
void hid_device_in_complete(unsigned char bus_index,unsigned char endpoint_address,
    unsigned int transferred_bytes)
{
    (void)bus_index;
    int interface_count = USB_INTERFACE_COUNT;
    if (interface_count <= 0) return;
    /* Native LBEG/LEND setup supplies the cached-count search and ISYNC. */
    __asm__ volatile("isync" : : : "memory");
    unsigned int interface_slot = 0;
    for (; interface_slot < (unsigned int)interface_count; ++interface_slot) {
        if (USB_INTERFACE_ENDPOINTS[interface_slot] == endpoint_address) break;
    }
    if (interface_slot == (unsigned int)interface_count) return;

    unsigned long long now_us = (unsigned long long)esp_timer_get_time();
    memw();
    unsigned int device_status = DWC2_DEVICE_STATUS_REGISTER;
    unsigned char split_state = REPORT_SUBMIT_SPLIT[interface_slot];
    CaptureEvent capture;
    *(volatile unsigned char *)&capture.ready = 0;
    unsigned char *capture_payload = (unsigned char *)
        ((unsigned int)REPORT_SUBMIT_STORAGE + (unsigned short)interface_slot * 64U);
    if (split_state != 1) {
        memw();
        unsigned short classes = CAPTURE_ENABLED_CLASSES;
        if ((classes & 0x200U) != 0) {
            unsigned int endpoint_number = USB_INTERFACE_ENDPOINTS[interface_slot] & 15U;
            memw();
            unsigned char flags = REPORT_SUBMIT_METADATA42[interface_slot];
            unsigned int length;
            if (split_state == 2) {
                length = REPORT_SUBMIT_LENGTH[interface_slot];
                flags |= 2U;
            } else {
                length = transferred_bytes <= 64U ? transferred_bytes : 64U;
                if (transferred_bytes == 0) flags |= 2U;
            }
            capture_event_build(&capture,9,1,endpoint_number,flags,
                (unsigned int)now_us,capture_payload,(unsigned short)length);
        }
    }

    (void)xPortEnterCriticalTimeout(&CREDIT_LOCK,-1);
    memw();
    if (REPORT_INTERFACE_BLOCKED[interface_slot] != 0) {
        vPortExitCritical(&CREDIT_LOCK);
        return;
    }
    unsigned char submit_kind = REPORT_SUBMIT_KIND[interface_slot];
    memw();
    REPORT_INTERFACE_COMPLETING[interface_slot] = 1;
    if (submit_kind == 0) {
        memw();
        unsigned int submitted_low = REPORT_SUBMIT_TIME[interface_slot].low;
        memw();
        unsigned int submitted_high = REPORT_SUBMIT_TIME[interface_slot].high;
        unsigned int tail_length = transferred_bytes;
        if (transferred_bytes != 0) {
            unsigned short packet_size = REPORT_INTERFACE_PERIODS[interface_slot];
            if (packet_size != 0) tail_length = ((transferred_bytes - 1U) % packet_size) + 1U;
        }
        credit_observe_in_completion(endpoint_address & 15U,now_us,
            hid_completion_timestamp_from_words(submitted_low,submitted_high),tail_length);
    }

    unsigned char phase_valid = REPORT_COMPLETION_PHASE_VALID;
    REPORT_SUBMIT_CLEAR[interface_slot] = 0;
    hid_completion_update_phase_learner(interface_slot,now_us,phase_valid);
    split_state = REPORT_SUBMIT_SPLIT[interface_slot];
    REPORT_LAST_IN_COMPLETION[interface_slot].low = (unsigned int)now_us;
    REPORT_LAST_IN_COMPLETION[interface_slot].high = (unsigned int)(now_us >> 32);
    REPORT_LAST_IN_LENGTH[interface_slot] = (unsigned short)transferred_bytes;
    volatile CreditInterfaceQueue *full_slot_queue = hid_completion_interface_queue(interface_slot);
    if (split_state == 1) {
        memw();
        REPORT_SUBMIT_TIME[interface_slot].low = (unsigned int)now_us;
        memw();
        REPORT_SUBMIT_TIME[interface_slot].high = (unsigned int)(now_us >> 32);
        memw();
        unsigned char blocked = REPORT_SUBMIT_BLOCKED[interface_slot];
        REPORT_SUBMIT_SPLIT[interface_slot] = 2;
        full_slot_queue->combine_deadline_inhibited = 1;
        if (blocked == 0 && usb_device_write_aligned(0,endpoint_address,capture_payload,0) >= 0) {
            vPortExitCritical(&CREDIT_LOCK);
            return;
        }
        memw();
        unsigned short classes = CAPTURE_ENABLED_CLASSES;
        if ((classes & 0x200U) != 0) {
            memw();
            unsigned char flags = REPORT_SUBMIT_METADATA42[interface_slot];
            unsigned int endpoint_number = USB_INTERFACE_ENDPOINTS[interface_slot] & 15U;
            unsigned char length = REPORT_SUBMIT_LENGTH[interface_slot];
            capture_event_build(&capture,9,1,endpoint_number,flags,
                (unsigned int)now_us,capture_payload,length);
        }
    }

    unsigned char capture_ready = *(const volatile unsigned char *)&capture.ready;
    REPORT_SUBMIT_SPLIT[interface_slot] = 0;
    unsigned int capture_submitted = 0;
    if (capture_ready != 0)
        capture_submitted = capture_submit_event(9,capture.subscriptions,
            0x16,&capture.wire,capture.wire_length);
    InputStateView *completed_input_state = REPORT_SUBMIT_INPUT_STATES[interface_slot];
    REPORT_SUBMIT_INPUT_STATES[interface_slot] = 0;
    report_service_interface(interface_slot,1);

    volatile CreditInterfaceQueue *narrow_slot_queue =
        hid_completion_interface_queue((unsigned short)interface_slot);
    memw();
    unsigned int epoch_low = REPORT_RECOVERY_EPOCH.low;
    memw();
    unsigned int epoch_high = REPORT_RECOVERY_EPOCH.high;
    int gate_candidates = 0;
    if ((epoch_low | epoch_high) != 0) {
        /* The second native pair is HIGH then LOW, each separately fenced. */
        memw();
        epoch_high = REPORT_RECOVERY_EPOCH.high;
        memw();
        epoch_low = REPORT_RECOVERY_EPOCH.low;
        long long age = (long long)(now_us - hid_completion_timestamp_from_words(epoch_low,epoch_high));
        if (age < 3000LL)
            gate_candidates = REPORT_RECOVERY_MODE <= 1;
    }
    unsigned char pending_kind = full_slot_queue->pending_kind;
    full_slot_queue->extra_pending = 0;
    full_slot_queue->combine_deadline_inhibited = 1;
    unsigned short packet_size = REPORT_INTERFACE_PERIODS[interface_slot];
    if (pending_kind == 0) hid_completion_age_records(full_slot_queue,narrow_slot_queue);
    unsigned short frame_interval = hid_completion_update_frame_interval(full_slot_queue,device_status);
    if (!gate_candidates ||
        hid_completion_candidate_is_ready(full_slot_queue,narrow_slot_queue,now_us,packet_size,frame_interval)) {
        report_schedule_candidate((CreditInterfaceQueue *)narrow_slot_queue,
            now_us,now_us,packet_size,interface_slot,0);
    }

    vPortExitCritical(&CREDIT_LOCK);
    if (submit_kind == 0) link_wake_fast_transmit_from_isr();
    if (capture_submitted != 0) capture_notify_task();
    if (completed_input_state != 0) input_mark_dirty(completed_input_state);
}
