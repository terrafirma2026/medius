/* Medius v3.4.7 device — frame phase tracking and report scheduling. */
#include "../include/types.h"

/* Local reconstruction utilities: phases of native 0x4037b3c4. Inline names
 * describe recovered branches; they are not additional native entries. */
/* Combine two native WORD values without reading shared storage again. */
static __inline__ __attribute__((always_inline))
unsigned long long frame_timestamp_from_words(unsigned int low,unsigned int high)
{
    return ((unsigned long long)high << 32) | low;
}

/* Compare absolute timestamps as signed 64-bit values, including bit63. */
static __inline__ __attribute__((always_inline))
int frame_timestamp_is_before(unsigned long long first,unsigned long long second)
{
    /* Native absolute timestamp ordering is signed HIGH, then unsigned LOW.
     * It is distinct from testing the sign of a wrapping difference. */
    return (long long)first < (long long)second;
}

/* Publish nanoseconds LOW then HIGH; these are separate volatile stores. */
static __inline__ __attribute__((always_inline))
void frame_store_phase_reference_ns(unsigned long long value)
{
    USB_FRAME_PHASE.reference_ns.low = (unsigned int)value;
    USB_FRAME_PHASE.reference_ns.high = (unsigned int)(value >> 32);
}

/* Sample DSTS frame number and update the phase estimate and scheduling gate. */
static __inline__ __attribute__((always_inline))
int frame_update_phase_and_gate(unsigned long long now_us,unsigned int *current_frame)
{
    volatile UsbFramePhaseState *phase = &USB_FRAME_PHASE;
    unsigned int now_low = (unsigned int)now_us;
    unsigned int now_high = (unsigned int)(now_us >> 32);
    memw();
    unsigned int device_status = DWC2_DEVICE_STATUS_REGISTER;
    unsigned short previous_frame = phase->frame;
    unsigned int frame = (device_status >> 8) & 0x7ffU;
    unsigned int frame_delta_low16 = (frame - previous_frame) & 0xffffU;
    unsigned int frame_delta_11bit = frame_delta_low16 & 0x7ffU;
    unsigned int previous_low = phase->last_frame_time.low;
    memw();
    USB_FRAME_RECOVERY_EPOCH.low = now_low;
    unsigned int previous_high = phase->last_frame_time.high;
    unsigned char was_valid = phase->valid;
    memw();
    USB_FRAME_RECOVERY_EPOCH.high = now_high;
    unsigned char duplicate_latch = phase->duplicate_latch;
    phase->duplicate_latch = 0;
    phase->valid = 1;
    phase->last_frame_time.low = now_low;
    phase->last_frame_time.high = now_high;
    long long elapsed_us = (long long)(now_us - frame_timestamp_from_words(previous_low,previous_high));
    unsigned int duplicate = was_valid & (frame_delta_11bit == 0);
    unsigned long long now_ns = now_us * 1000ULL;
    *current_frame = frame;

    if (duplicate != 0) {
        if (elapsed_us < 1500LL && duplicate_latch != 0) {
            /* This comparison samples HIGH first, LOW only on a high tie. */
            unsigned int reference_high = phase->reference_ns.high;
            if ((int)(now_ns >> 32) < (int)reference_high ||
                ((unsigned int)(now_ns >> 32) == reference_high &&
                 (unsigned int)now_ns < phase->reference_ns.low))
                frame_store_phase_reference_ns(now_ns);
            return 1;
        }
        if (elapsed_us >= 700LL) {
            unsigned char mode = phase->recovery_mode;
            if (mode != 255) phase->recovery_mode = (unsigned char)(mode + 1U);
            frame_store_phase_reference_ns(now_ns);
            phase->samples = 0;
        }
        return 0;
    }

    phase->recovery_mode = (unsigned char)duplicate;
    int allow_scheduling = 0;
    unsigned long long candidate;
    if (frame_delta_11bit == 2 && elapsed_us < 1500LL) {
        if (was_valid == 1) {
            unsigned char deferrals = phase->double_frame_deferrals;
            if (deferrals < 8) {
                unsigned int adjusted = (frame - 1U) & 0x7ffU;
                frame_delta_low16 = (adjusted - previous_frame) & 0xffffU;
                frame_delta_11bit = frame_delta_low16 & 0x7ffU;
                phase->frame = (unsigned short)adjusted;
                phase->double_frame_deferrals = (unsigned char)(deferrals + 1U);
                goto advance_reference;
            }
            unsigned int low = phase->reference_ns.low;
            unsigned int high = phase->reference_ns.high;
            candidate = frame_timestamp_from_words(low,high) + 2000400ULL;
            phase->frame = (unsigned short)frame;
            allow_scheduling = 1;
            if ((frame_delta_low16 & 0x7c0U) != 0) goto reset_reference;
            goto reconcile_reference;
        }
        phase->frame = (unsigned short)frame;
        allow_scheduling = 1;
        goto advance_reference;
    }

    phase->double_frame_deferrals = 0;
    if (frame_delta_11bit == 1 || was_valid != 1) {
        phase->frame = (unsigned short)frame;
        allow_scheduling = 1;
        goto advance_reference;
    }
    allow_scheduling = frame_delta_11bit == 2;
    phase->frame = (unsigned short)frame;
    if ((frame_delta_low16 & 0x7c0U) != 0) goto reset_reference;
    {
        unsigned int low = phase->reference_ns.low;
        unsigned int high = phase->reference_ns.high;
        candidate = frame_timestamp_from_words(low,high) + frame_delta_11bit * 1000200ULL;
    }
    if (frame_timestamp_is_before(now_ns,candidate - 50000ULL)) {
        frame_store_phase_reference_ns(candidate);
        phase->samples_and_latch = 0x100;
        return 0;
    }
    if (frame_delta_11bit != 0) goto reconcile_reference;
    allow_scheduling = 0;
    goto reset_reference;

advance_reference:
    if (frame_delta_11bit == 0 || was_valid == 0) goto reset_reference;
    {
        unsigned int low = phase->reference_ns.low;
        unsigned int high = phase->reference_ns.high;
        candidate = frame_timestamp_from_words(low,high) + frame_delta_11bit * 1000200ULL;
    }
    if ((frame_delta_low16 & 0x7c0U) != 0) goto reset_reference;
reconcile_reference:
    if ((long long)(now_ns - candidate) >= 300000LL) goto reset_reference;
    if (frame_timestamp_is_before(candidate,now_ns)) {
        frame_store_phase_reference_ns(candidate);
    } else {
        unsigned long long lead = candidate - now_ns;
        frame_store_phase_reference_ns(now_ns);
        if ((long long)lead > 49999LL) {
            phase->samples = 0;
            return allow_scheduling;
        }
    }
    if (allow_scheduling) {
        unsigned char samples = phase->samples;
        if (samples != 255) phase->samples = (unsigned char)(samples + 1U);
        return 1;
    }
    return 0;
reset_reference:
    frame_store_phase_reference_ns(now_ns);
    phase->samples = 0;
    return allow_scheduling;
}

/* Raw modulo32 queue address; the firmware supplies no slot bound check. */
static __inline__ __attribute__((always_inline))
volatile CreditInterfaceQueue *frame_interface_queue(unsigned int interface_slot)
{
    return (volatile CreditInterfaceQueue *)
        ((unsigned int)REPORT_INTERFACE_QUEUES_WRITABLE + interface_slot * 960U);
}

/* Age deferred nonempty records after the first eligible deferred frame. */
static __inline__ __attribute__((always_inline))
void frame_age_deferred_records(volatile CreditInterfaceQueue *queue,
    unsigned int interface_slot_low16)
{
    unsigned char deferred = queue->deferred;
    if (deferred == 0) {
        queue->deferred_frame_count = 0;
        return;
    }
    unsigned char inhibited = queue->combine_deadline_inhibited;
    if (inhibited != 0) {
        queue->deferred_frame_count = 0;
        return;
    }
    unsigned char frames = queue->deferred_frame_count;
    if (frames != 255) {
        frames = (unsigned char)(frames + 1U);
        queue->deferred_frame_count = frames;
        if (frames == 1) return;
    }
    unsigned char count = queue->record_count;
    if (count == 0) return;
    /* Native loop end uses LOW16(slot), but its start uses the full slot.
     * Keep the modulo32 pointer-distance/count arithmetic for oversized slots. */
    unsigned int records_end_address = (unsigned int)frame_interface_queue(interface_slot_low16) + count * 84U;
    unsigned int iterations =
        ((((records_end_address - (unsigned int)queue - 84U) >> 2) * 0x3cf3cf3dU) & 0x3fffffffU) + 1U;
    volatile CreditInterfaceRecord *record = (volatile CreditInterfaceRecord *)queue;
    for (unsigned int index = 0; index < iterations; ++index) {
        unsigned char kind = record->kind;
        if (kind != 0) {
            unsigned char score = record->score;
            if (score != 255) record->score = (unsigned char)(score + 1U);
        }
        record = (volatile CreditInterfaceRecord *)((unsigned int)record + 84U);
    }
}

/* Apply native kind, score, packet length and recent-sample admission gates. */
static __inline__ __attribute__((always_inline))
int frame_candidate_is_ready(volatile CreditInterfaceQueue *queue,
    unsigned int interface_slot_low16,unsigned int selected_record_index,unsigned long long now_us,
    unsigned short packet_size,unsigned short interval_scale)
{
    volatile CreditInterfaceRecord *record =
        (volatile CreditInterfaceRecord *)((unsigned int)queue + selected_record_index * 84U);
    unsigned char kind = record->kind;
    if (kind == 0) return 1;
    unsigned char score = record->score;
    unsigned char length = record->length;
    if (packet_size != 0 && length > packet_size) return score >= 12;
    unsigned char special = record->special;
    if (special != 0 && length != 0) return score >= 12;
    if (kind == 1) {
        unsigned char sample_mode = queue->sample_mode;
        unsigned char sample = 0;
        if (sample_mode != 0 && length != 0) {
            const volatile unsigned char *payload = (const volatile unsigned char *)
                ((unsigned int)frame_interface_queue(interface_slot_low16) + (unsigned short)selected_record_index * 84U);
            sample = *payload;
        }
        for (unsigned int index = 0; index < 4; ++index) {
            unsigned int low = queue->recent_time[index].low;
            unsigned int high = queue->recent_time[index].high;
            if ((low | high) == 0) continue;
            unsigned char recent_id = queue->recent_ids[index];
            if (recent_id != sample) continue;
            long long age = (long long)(now_us - frame_timestamp_from_words(low,high));
            unsigned int window_us = (unsigned int)interval_scale * 2500U;
            if (age < (long long)window_us) {
                unsigned int minimum = queue->recent_minimum[index];
                if (minimum < window_us) return score == 255;
            }
            break;
        }
    }
    unsigned char mode_count = queue->mode_count;
    if (mode_count >= 8) {
        unsigned int low = queue->last_history_time.low;
        unsigned int high = queue->last_history_time.high;
        long long age = (long long)(now_us - frame_timestamp_from_words(low,high));
        if (age < (long long)((unsigned int)interval_scale * 1500U)) {
            unsigned char empty_run = queue->empty_run;
            if (empty_run > 1) return 1;
        }
    }
    return score >= 2;
}

/* Select a future start/strict boundary for a queue with pending work. */
static __inline__ __attribute__((always_inline))
void frame_collect_earliest_deadline(volatile CreditInterfaceQueue *queue,
    unsigned long long now_us,unsigned long long *earliest_deadline_us)
{
    if (queue->extra_pending != 0) return;
    if (!report_prefix_has_pending_kind((const CreditInterfaceQueue *)queue)) return;
    unsigned int high = queue->window_start.high;
    unsigned int low = queue->window_start.low;
    unsigned long long candidate = frame_timestamp_from_words(low,high);
    if (!frame_timestamp_is_before(now_us,candidate)) {
        if (queue->reservation == 0) return;
        high = queue->window_strict.high;
        low = queue->window_strict.low;
        candidate = frame_timestamp_from_words(low,high);
        if (!frame_timestamp_is_before(now_us,candidate)) return;
    }
    if ((low | high) != 0 && frame_timestamp_is_before(candidate,*earliest_deadline_us)) *earliest_deadline_us = candidate;
}

/* Native entry: 0x4037b3c4. */
/* Original function-byte SHA-256:
 * ad64e7cb28f401a1ce38eb3d2eceb98256a313e4e136576f74f5b258205c86e0. */
/*
 * DWC2 EOPF application callback; bus_index is ignored. Enter the credit lock with
 * infinite timeout, ignore its result, sample the clock, and track frame phase
 * using DSTS bits8..18. Publish recovery epoch LOW/HIGH with separate MEMW.
 * The inline phase retains the 1000200ns frame estimate, duplicate latch,
 * saturating counters, up-to-eight double-frame deferrals, 50us lead/300us lag
 * reconciliation and raw frame-delta bits6..10 rejection. These are firmware
 * timing heuristics, not hardware timing guarantees.
 *
 * Fenced fast-enabled and deduction gates precede a positive interface count.
 * Every admitted pass clears each queue's old window, publishes frame epoch,
 * ages eligible deferred records, clears three scheduling flags and records
 * pending-prefix presence. A permitted frame aligned to the learned interval
 * tries immediate candidate scheduling, then may establish a timed window.
 * Kind/score/sample gates are 12/255/2 with a recent mode/empty-run bypass.
 * Scheduler arguments omitted by Ghidra are restored: queue, now, deadline,
 * packet size, full slot and strict flag. No guessed argument is supplied.
 *
 * Deadline uses phase reference/1000 plus the learned minimum, or 150us when
 * unset, minus15us. Nominal start uses that minimum or50us; window end is
 * nominal-30us and strict boundary is nominal-34us. Effective delay shifts the
 * opening; a missing hardware alarm clamps a future opening to now. Preserve
 * two distinct window publication orders, fresh pending checks after scheduling
 * and HIGH-before-LOW deadline reads. Earliest uses signed INT64_MAX as sentinel.
 *
 * Read interface count anew BEFORE incrementing each slot; sample a new clock
 * only when another interface remains. Direct queue fields use full slot;
 * learned minima, packet-size and certain payload/end addresses narrow slot
 * to16 bits. Oversized-slot deferred aging retains native modulo32 arithmetic.
 * Unlock before arming the earliest alarm. Afterwards, a pending-endpoint
 * counter reaching10 marks credit dirty and resets; queued-dirty or that event
 * clears queued-dirty and wakes link TX through its ISR API. The forced path
 * still performs the native discarded queued-dirty read.
 *
 * No local allocation, software-timer precision promise, table-length repair
 * or coherent concurrent snapshot. Native widths, barriers, wrapping arithmetic
 * and negative-age cases are retained. Static reconstruction only.
 */
void usb_frame_schedule_reports(unsigned char bus_index)
{
    (void)bus_index;
    (void)xPortEnterCriticalTimeout(&CREDIT_LOCK,-1);
    unsigned long long now_us = (unsigned long long)esp_timer_get_time();
    unsigned int frame;
    int allow_scheduling = frame_update_phase_and_gate(now_us,&frame);
    unsigned long long earliest_deadline_us = 0x7fffffffffffffffULL;
    memw();
    if (REPORT_FAST_ENABLED == 0) goto unlock;
    memw();
    if (USB_SUSPENDED != 0 || USB_INTERFACE_COUNT < 1) goto unlock;

    unsigned int interface_slot = 0;
    for (;;) {
        unsigned int interface_slot_low16 = (unsigned short)interface_slot;
        volatile CreditInterfaceQueue *queue = frame_interface_queue(interface_slot);
        unsigned int effective_delay = queue->effective_delay;
        unsigned int reference_low = USB_FRAME_PHASE.reference_ns.low;
        unsigned int reference_high = USB_FRAME_PHASE.reference_ns.high;
        const volatile ReportPhaseLearner *learner =
            (const volatile ReportPhaseLearner *)
            ((unsigned int)REPORT_PHASE_LEARNERS + interface_slot_low16 * 12U);
        unsigned int minimum_us = learner->minimum_us;
        unsigned long long reference_us = (unsigned long long)
            ((long long)frame_timestamp_from_words(reference_low,reference_high) / 1000LL);
        unsigned long long nominal_report_time_us = reference_us + (minimum_us != 0 ? minimum_us : 50U);
        unsigned long long report_deadline_us = reference_us + (minimum_us != 0 ? minimum_us : 150U) - 15ULL;
        void *decision_alarm_handle = DECISION_TIMER_HANDLE;
        unsigned long long window_start_us = report_deadline_us - effective_delay;
        if (decision_alarm_handle == 0 && frame_timestamp_is_before(now_us,window_start_us)) window_start_us = now_us;
        queue->window_active = 0;
        queue->epoch_tag = (unsigned short)frame;
        unsigned short packet_size = REPORT_INTERFACE_PERIODS[interface_slot_low16];
        unsigned char combine_enabled = queue->combine_window_enabled;
        queue->epoch_gate = 1;
        if (combine_enabled != 0) frame_age_deferred_records(queue,interface_slot_low16);
        queue->deferred = 0;
        queue->combine_deadline_inhibited = 0;
        queue->combine_window_enabled = 0;
        int has_pending_prefix = report_prefix_has_pending_kind((const CreditInterfaceQueue *)queue);
        queue->expiry_defer_enabled = (unsigned char)has_pending_prefix;
        if (!allow_scheduling) goto next_interface;
        unsigned char frame_valid = queue->frame_number_valid;
        unsigned short interval_scale = queue->interval_scale;
        if (frame_valid == 1 && interval_scale >= 2) {
            unsigned short previous_frame = queue->last_frame_number;
            if (((frame + 1U - previous_frame) & 0x7ffU) % interval_scale != 0) goto next_interface;
        }
        unsigned long long window_end_us = nominal_report_time_us - 30ULL;
        unsigned char has_extra_pending = queue->extra_pending;
        queue->combine_window_enabled = 1;
        queue->window_deadline.low = (unsigned int)report_deadline_us;
        queue->window_deadline.high = (unsigned int)(report_deadline_us >> 32);
        if (has_extra_pending == 0) {
            unsigned int selected_record_index = report_select_candidate(
                (CreditInterfaceQueue *)queue,packet_size,now_us);
            if (selected_record_index != 0xffffffffU && frame_candidate_is_ready(queue,interface_slot_low16,
                    selected_record_index,now_us,packet_size,interval_scale)) {
                report_schedule_candidate((CreditInterfaceQueue *)queue,
                    now_us,now_us,packet_size,interface_slot,0);
                goto after_schedule;
            }
            if (!frame_timestamp_is_before(now_us,window_end_us)) {
                if (has_pending_prefix) queue->deferred = 1;
                goto next_interface;
            }
        } else if (!frame_timestamp_is_before(now_us,window_end_us)) {
            goto next_interface;
        }

        unsigned long long strict_boundary_us = nominal_report_time_us - 34ULL;
        if (frame_timestamp_is_before(window_start_us,window_end_us)) {
            queue->window_start.low = (unsigned int)window_start_us;
            queue->window_active = 1;
            queue->window_start.high = (unsigned int)(window_start_us >> 32);
            queue->window_end.low = (unsigned int)window_end_us;
            queue->window_end.high = (unsigned int)(window_end_us >> 32);
            queue->reservation = 0;
            queue->window_strict.low = (unsigned int)strict_boundary_us;
            queue->window_strict.high = (unsigned int)(strict_boundary_us >> 32);
            if (frame_timestamp_is_before(now_us,window_start_us)) goto collect_deadline;
        } else {
            if (queue->record_count == 0) goto next_interface;
            unsigned int selected_record_index = report_select_candidate(
                (CreditInterfaceQueue *)queue,packet_size,now_us);
            /* The selector still runs when cached extra is nonzero. */
            if (selected_record_index == 0xffffffffU || has_extra_pending != 0) goto next_interface;
            if (!frame_candidate_is_ready(queue,interface_slot_low16,selected_record_index,now_us,packet_size,interval_scale)) {
                queue->deferred = 1;
                goto next_interface;
            }
            queue->window_active = 1;
            queue->window_start.low = (unsigned int)now_us;
            queue->window_start.high = (unsigned int)(now_us >> 32);
            queue->window_end.low = (unsigned int)window_end_us;
            queue->window_end.high = (unsigned int)(window_end_us >> 32);
            queue->window_strict.low = (unsigned int)strict_boundary_us;
            queue->window_strict.high = (unsigned int)(strict_boundary_us >> 32);
            queue->reservation = 0;
        }
        report_schedule_candidate((CreditInterfaceQueue *)queue,
            now_us,report_deadline_us,packet_size,interface_slot,(unsigned char)!frame_timestamp_is_before(now_us,strict_boundary_us));
after_schedule:
        if (queue->window_active == 0) goto next_interface;
collect_deadline:
        frame_collect_earliest_deadline(queue,now_us,&earliest_deadline_us);
next_interface:
        {
            int count = USB_INTERFACE_COUNT;
            ++interface_slot;
            if ((int)interface_slot >= count) break;
        }
        now_us = (unsigned long long)esp_timer_get_time();
    }
unlock:
    vPortExitCritical(&CREDIT_LOCK);
    if (earliest_deadline_us != 0x7fffffffffffffffULL)
        decision_timer_arm((unsigned int)earliest_deadline_us,(int)(earliest_deadline_us >> 32));
    if (REPORT_PENDING_ENDPOINTS != 0) {
        unsigned char count = USB_FRAME_CREDIT_COUNTDOWN;
        count = (unsigned char)(count + 1U);
        USB_FRAME_CREDIT_COUNTDOWN = count;
        if (count >= 10) {
            memw();
            USB_FRAME_CREDIT_DIRTY = 1;
            memw();
            (void)REPORT_QUEUES_DIRTY;
            USB_FRAME_CREDIT_COUNTDOWN = 0;
            goto wake_link;
        }
    }
    memw();
    if (REPORT_QUEUES_DIRTY == 0) return;
wake_link:
    memw();
    REPORT_QUEUES_DIRTY = 0;
    link_wake_fast_transmit_from_isr();
}
