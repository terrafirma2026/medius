/* Medius v3.4.7 host — app/motion.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
/* Saturate a signed pending-axis sum; return its native 32-bit bit pattern. */
static unsigned int motion_pending_clamp(long long signed_sum)
{
    if (signed_sum < -0x40000000LL)
        return 0xc0000000U;
    if (signed_sum > 0x40000000LL)
        return 0x40000000U;
    return (unsigned int)signed_sum;
}

/* Source reconstruction utilities for the configuration reset and axis-limit
 * blocks, not additional native entries. Preserve all visible reset stores. */
static void motion_configuration_clear_fractions(volatile MotionTransformState *transform_state)
{
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        transform_state->fractions[axis_index][0] = 0;
        transform_state->fractions[axis_index][1] = 0;
    }
    transform_state->coupled_fractions[1] = 0;
    transform_state->coupled_fractions[0] = 0;
}

static void motion_configuration_clear_recent(volatile MotionTransformState *transform_state)
{
    memset(MOTION_RECENT_AXIS_STATE,0,16);
    memset((void *)MOTION_AXIS_LAST_INPUT_TIMES,0,32);
    memset((void *)transform_state->recent_state,0,16);
}

static int motion_configuration_axis_limit(int positive_bound,int negative_bound)
{
    long long selected_limit = positive_bound;
    long long negative_magnitude = -(long long)negative_bound;
    if (negative_magnitude < selected_limit) selected_limit = negative_magnitude;
    if (selected_limit < 127) return 127;
    if (selected_limit > 32767) return 32767;
    return (int)selected_limit;
}

/* Source reconstruction utilities for native42024a44, not extra native
 * entries. Interval bins use250us quanta and saturating counters; all shared
 * loads/stores remain explicit. Caller holds the pending-motion lock. */
static void motion_samples_track_interval(unsigned int source_time_us_low)
{
    unsigned int previous_source_low = MOTION_LAST_SOURCE_US->low;
    unsigned int previous_source_high = MOTION_LAST_SOURCE_US->high;
    unsigned int interval_us = source_time_us_low - previous_source_low;
    if ((previous_source_low | previous_source_high) != 0 && interval_us != 0 && interval_us < 1000000U) {
        unsigned int interval_quanta = (unsigned int)motion_signed_divide(interval_us,250);
        unsigned int new_bin = interval_quanta <= 127 ? interval_quanta : 127;
        volatile MotionIntervalHistory *interval_history = MOTION_INTERVAL_HISTORY;
        unsigned short history_count = interval_history->count;
        unsigned short history_head = interval_history->head;
        /* The saved head and evicted bin are trusted native indices. */
        volatile unsigned char *history_entry = (volatile unsigned char *)(
            (unsigned int)&interval_history->recent_bins[0] + history_head);
        if (history_count == 128) {
            unsigned int evicted_bin = *history_entry;
            volatile unsigned short *evicted_counter = (volatile unsigned short *)(
                (unsigned int)&interval_history->bins[0] + evicted_bin * 2U);
            unsigned short evicted_count = *evicted_counter;
            if (evicted_count != 0) *evicted_counter = evicted_count - 1U;
        } else interval_history->count = (unsigned short)(history_count + 1U);
        *history_entry = (unsigned char)new_bin;
        unsigned short new_bin_count = interval_history->bins[new_bin];
        interval_history->head = (history_head + 1U) & 127U;
        if (new_bin_count != 65535U) interval_history->bins[new_bin] = new_bin_count + 1U;
        unsigned int total_samples = interval_history->total_samples;
        if (total_samples != 0xffffffffU) interval_history->total_samples = total_samples + 1U;
        unsigned short previous_modal_bin = interval_history->modal_bin;
        volatile unsigned short *previous_modal_counter = (volatile unsigned short *)(
            (unsigned int)&interval_history->bins[0] + previous_modal_bin * 2U);
        unsigned short previous_modal_count = *previous_modal_counter;
        unsigned short fresh_bin_count = interval_history->bins[new_bin];
        if (previous_modal_count < fresh_bin_count) interval_history->modal_bin = (unsigned short)new_bin;
        else if (previous_modal_bin != new_bin && previous_modal_count == 0) {
            unsigned short largest_count = 0,selected_bin = 0;
            for (unsigned int bin_index = 0; bin_index != 128; ++bin_index) {
                unsigned short bin_frequency = interval_history->bins[bin_index];
                if (bin_frequency > largest_count) { largest_count = bin_frequency; selected_bin = bin_index; }
            }
            interval_history->modal_bin = selected_bin;
        }
    }
    MOTION_LAST_SOURCE_US->low = source_time_us_low;
    MOTION_LAST_SOURCE_US->high = 0;
}

static unsigned int motion_samples_unique_multiple(unsigned int modal_period_us,unsigned int requested_duration_us)
{
    unsigned int selected_multiple = 0;
    for (unsigned int candidate_multiple = 1; candidate_multiple != 5; ++candidate_multiple) {
        unsigned long long lower_bound_us = (unsigned long long)modal_period_us * candidate_multiple;
        unsigned long long upper_bound_us = ((unsigned long long)modal_period_us + 281ULL) * candidate_multiple;
        if (lower_bound_us <= requested_duration_us && requested_duration_us <= upper_bound_us) {
            if (selected_multiple != 0) return 0;
            selected_multiple = candidate_multiple;
        }
    }
    return selected_multiple;
}

static unsigned int motion_samples_modal_period(void)
{
    if (MOTION_INTERVAL_HISTORY->total_samples <= 15) return 0;
    unsigned short modal_interval_bin = MOTION_INTERVAL_HISTORY->modal_bin;
    return modal_interval_bin <= 126 ? (unsigned int)modal_interval_bin * 250U : 0;
}

/* Interpolate one signed32 axis using the native modulo64 product and
 * rounding. Caller supplies a nonzero axis and signed-positive elapsed/duration.
 * Half-duration is added or subtracted according to the wrapped product's sign.
 * The signed quotient is clamped only toward the original axis value; wrapped
 * arithmetic can cross zero. This helper is not an additional native entry. */
static unsigned int motion_report_interpolate(unsigned int original_axis_bits,
    unsigned long long elapsed_us,unsigned long long duration_us)
{
    unsigned long long rounded_product_bits = elapsed_us * (unsigned long long)(long long)(int)original_axis_bits;
    unsigned long long half_duration_us = duration_us >> 1;
    if ((long long)rounded_product_bits < 0) rounded_product_bits -= half_duration_us;
    else rounded_product_bits += half_duration_us;
    long long interpolated_axis = motion_signed_divide((long long)rounded_product_bits,(long long)duration_us);
    long long original_signed_axis = (int)original_axis_bits;
    if (original_signed_axis > 0 ? interpolated_axis < original_signed_axis : interpolated_axis > original_signed_axis) return (unsigned int)interpolated_axis;
    return original_axis_bits;
}

/* Consume an already sampled count in1..255 while the pending-motion lock
 * is held. Count/multiple are trusted BYTEs; accesses retain native integer
 * address arithmetic even beyond the eight declared entries. Positive time
 * consumes due segments and retains at most the selected multiple. Once half
 * the selected duration has elapsed, consume at least min(count,multiple) and
 * publish the pacing time HIGH then LOW. Nonpositive time consumes all entries
 * without updating that time. Sum signed16 axes modulo32, shift retained entries
 * with ROM memmove, then reload the count BYTE from its returned destination
 * before subtracting the consumed count. Add sums to emitted axes modulo32;
 * remaining axes are saturated(original+sum)-emitted. No validation or extra
 * lock is added. This helper is not an additional native entry. */
static void motion_report_consume_segments(unsigned int current_time_us_low,unsigned int current_time_us_high,
    unsigned int sampled_segment_count,unsigned int original_axis_bits[2],unsigned int emitted_axis_bits[2],
    unsigned int remaining_axis_bits[2])
{
    volatile MotionSegmentQueue *segment_queue = MOTION_SEGMENTS;
    unsigned long long current_time_us = ((unsigned long long)current_time_us_high << 32) | current_time_us_low;
    unsigned int consumed_segment_count = sampled_segment_count;
    unsigned int retained_segment_count = 0;
    if ((long long)current_time_us > 0) {
        unsigned int last_consume_low = segment_queue->last_consume_us.low;
        unsigned int last_consume_high = segment_queue->last_consume_us.high;
        unsigned int half_duration_us = segment_queue->selected_duration_us >> 1;
        long long elapsed_since_consume_us = (long long)(current_time_us - (((unsigned long long)last_consume_high << 32) | last_consume_low));
        int half_duration_elapsed = elapsed_since_consume_us >= 0 && (unsigned long long)elapsed_since_consume_us >= half_duration_us;
        unsigned int selected_multiple = segment_queue->multiple;
        consumed_segment_count = half_duration_elapsed ? (sampled_segment_count < selected_multiple ? sampled_segment_count : selected_multiple) : 0;
        if (!half_duration_elapsed || selected_multiple < sampled_segment_count) {
            while (consumed_segment_count < sampled_segment_count) {
                /* Count is a trusted BYTE, including values above eight. */
                const volatile MotionSegment *queued_segment =
                    (const volatile MotionSegment *)((unsigned int)segment_queue +
                        consumed_segment_count * sizeof(MotionSegment));
                unsigned int segment_deadline_high = queued_segment->until_us.high;
                if ((int)current_time_us_high < (int)segment_deadline_high) break;
                if (segment_deadline_high == current_time_us_high &&
                    current_time_us_low < queued_segment->until_us.low) break;
                consumed_segment_count = (unsigned char)(consumed_segment_count + 1U);
            }
            if (sampled_segment_count - consumed_segment_count > selected_multiple) consumed_segment_count = (unsigned char)(sampled_segment_count - selected_multiple);
        }
        retained_segment_count = sampled_segment_count - consumed_segment_count;
        if (consumed_segment_count == 0) {
            remaining_axis_bits[0] = original_axis_bits[0] - emitted_axis_bits[0];
            remaining_axis_bits[1] = original_axis_bits[1] - emitted_axis_bits[1];
            return;
        }
        if (half_duration_elapsed) {
            segment_queue->last_consume_us.high = current_time_us_high;
            segment_queue->last_consume_us.low = current_time_us_low;
        }
    }
    unsigned int sum_x = 0,sum_y = 0;
    for (unsigned int segment_index = 0; segment_index != consumed_segment_count; ++segment_index) {
        const volatile MotionSegment *queued_segment =
            (const volatile MotionSegment *)((unsigned int)segment_queue +
                segment_index * sizeof(MotionSegment));
        short segment_x = queued_segment->x;
        short segment_y = queued_segment->y;
        sum_x += (unsigned int)(int)segment_x;
        sum_y += (unsigned int)(int)segment_y;
    }
    /* ROM memmove returns the destination. Read count again after the copy. */
    volatile MotionSegmentQueue *shifted_queue = memmove((void *)segment_queue,
        (const void *)((unsigned int)segment_queue +
            consumed_segment_count * sizeof(MotionSegment)),
        retained_segment_count * sizeof(MotionSegment));
    unsigned char count_after_copy = shifted_queue->count;
    shifted_queue->count = (unsigned char)(count_after_copy - consumed_segment_count);
    emitted_axis_bits[0] += sum_x;
    emitted_axis_bits[1] += sum_y;
    unsigned int augmented_y_bits = motion_pending_clamp((long long)(int)original_axis_bits[1] + (int)sum_y);
    unsigned int augmented_x_bits = motion_pending_clamp((long long)(int)original_axis_bits[0] + (int)sum_x);
    remaining_axis_bits[0] = augmented_x_bits - emitted_axis_bits[0];
    remaining_axis_bits[1] = augmented_y_bits - emitted_axis_bits[1];
}

/* Source reconstruction utility for native403875bc, not another native
 * function. Caller already observed a non-NULL timer. Sample the clock once,
 * reload timer for stop, then reload it again for start; do not add NULL tests.
 * The timer calls' results are ignored and only the requested delay is clamped. */
static void motion_grid_rearm_at(unsigned long long target_time_us)
{
    unsigned long long current_time_us = (unsigned long long)esp_timer_get_time();
    long long delay_us = (long long)(target_time_us - current_time_us);
    EspTimer *current_grid_timer = MOTION_GRID_TIMER;
    (void)esp_timer_stop(current_grid_timer);
    if (delay_us < 20) delay_us = 20;
    (void)esp_timer_start_once(MOTION_GRID_TIMER,(unsigned long long)delay_us);
}

/* Source reconstruction utilities for native40387f0c, not additional
 * native entries. Context axes and coefficient fractions belong to the shared
 * motion lock. All modulo arithmetic below represents native register widths. */
/* Clamp a signed64 axis sum to [-INT_MAX, INT_MAX], excluding INT_MIN. */
static int motion_hid_symmetric_clamp(long long signed_axis_sum)
{
    if (signed_axis_sum < -2147483647LL) return -2147483647;
    if (signed_axis_sum > 2147483647LL) return 2147483647;
    return (int)signed_axis_sum;
}

/* Clamp a signed32 axis to the signed16 range used by the input renderer. */
static short motion_hid_short_clamp(int signed_axis_value)
{
    if (signed_axis_value < -32768) return -32768;
    if (signed_axis_value > 32767) return 32767;
    return (short)signed_axis_value;
}

/* Apply the live positive bound, then the live negative bound. The caller
 * supplies an axis index in0..3; an inverted pair therefore selects the lower
 * bound. This helper does not consult the coupled-adjustment enable byte. */
static int motion_hid_bound_axis(long long unbounded_axis,unsigned int axis_index)
{
    int positive_bound = MOTION_TRANSFORM->bounds[axis_index].positive;
    if (unbounded_axis > positive_bound) unbounded_axis = positive_bound;
    int negative_bound = MOTION_TRANSFORM->bounds[axis_index].negative;
    if (unbounded_axis < negative_bound) unbounded_axis = negative_bound;
    return (int)unbounded_axis;
}

/* With the pending-motion lock held, expire interpolation using the snapshot
 * policy and raw X/Y admission. Reset interpolation, queued segments and recent
 * context only when the signed age exceeds the policy in milliseconds. Retain
 * pending axes and coefficient fractions. Any admitted raw X/Y clears the
 * reference clock, even when interpolation has not expired. */
static void motion_hid_expire_interpolation(unsigned short snapshot_policy_ms,int has_raw_xy,
    unsigned long long sampled_time_us)
{
    if (snapshot_policy_ms == 0 || !has_raw_xy) return;
    unsigned int reference_low = MOTION_INTERPOLATION_REFERENCE_US->low;
    unsigned int reference_high = MOTION_INTERPOLATION_REFERENCE_US->high;
    unsigned long long reference_time_us = ((unsigned long long)reference_high << 32) | reference_low;
    if (reference_time_us != 0 && (long long)(sampled_time_us - reference_time_us) > (long long)snapshot_policy_ms * 1000LL) {
        memset((void *)MOTION_INTERPOLATED_AXES,0,16);
        for (unsigned int clock_word_index = 0; clock_word_index != 4; ++clock_word_index)
            MOTION_INTERPOLATION_CLOCK_WORDS[clock_word_index] = 0;
        memset(MOTION_SEGMENT_STORAGE,0,144);
        motion_configuration_clear_recent(MOTION_TRANSFORM);
    }
    /* An admitted raw XY report clears this reference even when not expired. */
    MOTION_INTERPOLATION_REFERENCE_US->low = 0;
    MOTION_INTERPOLATION_REFERENCE_US->high = 0;
}

/* Collect four direction axes while the pending-motion lock is held. A live
 * policy excludes stale interpolation and segments; pending axes still count.
 * Cache nonzero balances and their timestamps, or reuse recent values within
 * the live filter window. A zero window supplies zero direction context.
 * Normalize X/Y together to signed32767 magnitude, keeping nonzero components
 * at least +/-1. Trust the segment count and preserve all cache stores. */
static void motion_hid_collect_context(unsigned long long sampled_time_us,int direction_context[4])
{
    unsigned short live_policy_ms = MOTION_INTERPOLATION_POLICY;
    int interpolation_is_stale = 0;
    if (live_policy_ms != 0) {
        unsigned int reference_low = MOTION_INTERPOLATION_REFERENCE_US->low;
        unsigned int reference_high = MOTION_INTERPOLATION_REFERENCE_US->high;
        unsigned long long reference_time_us = ((unsigned long long)reference_high << 32) | reference_low;
        interpolation_is_stale = reference_time_us != 0 && (long long)(sampled_time_us - reference_time_us) > (long long)live_policy_ms * 1000LL;
    }
    unsigned int filter_window_us = (unsigned int)MOTION_FILTER_PARAMETER * 1000U;
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        long long signed_balance = (int)MOTION_PENDING_AXES[axis_index];
        if (!interpolation_is_stale) {
            signed_balance += (int)MOTION_INTERPOLATED_AXES[axis_index];
            if (axis_index < 2) {
                unsigned char queued_segment_count = MOTION_SEGMENTS->count;
                unsigned int sum_x = 0,sum_y = 0;
                for (unsigned int segment_index = 0; segment_index != queued_segment_count; ++segment_index) {
                    /* The native BYTE count is trusted, even above eight. */
                    const volatile MotionSegment *queued_segment =
                        (const volatile MotionSegment *)((unsigned int)MOTION_SEGMENTS +
                            segment_index * sizeof(MotionSegment));
                    short segment_x = queued_segment->x;
                    short segment_y = queued_segment->y;
                    sum_x += (unsigned int)(int)segment_x;
                    sum_y += (unsigned int)(int)segment_y;
                }
                signed_balance += (int)(axis_index == 0 ? sum_x : sum_y);
            }
        }
        int clamped_balance = motion_hid_symmetric_clamp(signed_balance);
        int recent_axis;
        unsigned int reference_low,reference_high;
        int selected_context = 0;
        if (clamped_balance != 0) {
            recent_axis = clamped_balance;
            reference_low = (unsigned int)sampled_time_us;
            reference_high = (unsigned int)(sampled_time_us >> 32);
            if (filter_window_us != 0 && sampled_time_us != 0) selected_context = clamped_balance;
        } else {
            recent_axis = ((volatile int *)MOTION_RECENT_AXIS_STATE)[axis_index];
            reference_low = MOTION_AXIS_LAST_INPUT_TIMES[axis_index].low;
            reference_high = MOTION_AXIS_LAST_INPUT_TIMES[axis_index].high;
            unsigned long long reference_time_us = ((unsigned long long)reference_high << 32) | reference_low;
            unsigned long long elapsed_us = sampled_time_us - reference_time_us;
            if (filter_window_us != 0 && reference_time_us != 0 && (elapsed_us >> 32) == 0 &&
                (unsigned int)elapsed_us <= filter_window_us) selected_context = recent_axis;
        }
        direction_context[axis_index] = selected_context;
        ((volatile int *)MOTION_RECENT_AXIS_STATE)[axis_index] = recent_axis;
        MOTION_AXIS_LAST_INPUT_TIMES[axis_index].low = reference_low;
        MOTION_AXIS_LAST_INPUT_TIMES[axis_index].high = reference_high;
    }
    unsigned int x_magnitude = direction_context[0] < 0 ? 0U - (unsigned int)direction_context[0] : (unsigned int)direction_context[0];
    unsigned int y_magnitude = direction_context[1] < 0 ? 0U - (unsigned int)direction_context[1] : (unsigned int)direction_context[1];
    unsigned int maximum_magnitude = x_magnitude > y_magnitude ? x_magnitude : y_magnitude;
    if (maximum_magnitude > 32767U) {
        /* Native reciprocal arithmetic equals ceil(maximum/32767). Even a
         * cached INT_MIN has magnitude0x80000000, so this addition fits32 bits. */
        unsigned int normalization_divisor = (maximum_magnitude + 32766U) / 32767U;
        for (unsigned int axis_index = 0; axis_index != 2; ++axis_index) {
            int original_context = direction_context[axis_index];
            int normalized_context = (int)motion_signed_divide(original_context,normalization_divisor);
            if (normalized_context == 0 && original_context != 0) normalized_context = original_context > 0 ? 1 : -1;
            direction_context[axis_index] = normalized_context;
        }
    }
}

/* Each axis row is [positive,negative,same-direction,opposite-direction]
 * percentages. Fractions are signed WORD remainders in units of1/10000. */
static int motion_hid_scale_axis(int input_axis,int context_axis,unsigned int axis_index,int use_coupled_mapping)
{
    if (input_axis == 0) return 0;
    unsigned int sign_index = input_axis < 0;
    int direction_percent = MOTION_TRANSFORM->coefficients[axis_index][sign_index];
    int context_percent = 100;
    if (!use_coupled_mapping && context_axis != 0) {
        unsigned int coefficient_column = (input_axis > 0) == (context_axis > 0) ? 2U : 3U;
        context_percent = MOTION_TRANSFORM->coefficients[axis_index][coefficient_column];
    }
    int scaled_axis = 0;
    if (direction_percent != 0 && context_percent != 0) {
        if (direction_percent == 100 && context_percent == 100) return input_axis;
        unsigned int previous_fraction_bits = MOTION_TRANSFORM->fractions[axis_index][sign_index];
        unsigned long long scaled_numerator_bits = (unsigned long long)(long long)input_axis *
            (unsigned long long)(long long)direction_percent * (unsigned long long)(long long)context_percent;
        scaled_numerator_bits += (unsigned long long)(long long)(int)previous_fraction_bits;
        long long scaled_quotient = motion_signed_divide((long long)scaled_numerator_bits,10000);
        MOTION_TRANSFORM->fractions[axis_index][sign_index] =
            (unsigned int)scaled_numerator_bits - (unsigned int)scaled_quotient * 10000U;
        scaled_axis = motion_hid_symmetric_clamp(scaled_quotient);
    }
    /* Identity-result paths do not read bounds, even if bounds are exceeded. */
    if (scaled_axis == input_axis) return input_axis;
    int bounded_axis = motion_hid_bound_axis(scaled_axis,axis_index);
    if (bounded_axis != scaled_axis) MOTION_TRANSFORM->fractions[axis_index][sign_index] = 0;
    return bounded_axis;
}

/* Project X/Y along the normalized context when its norm and dot product are
 * nonzero. Select the smaller live X/Y percentage for the dot-product sign.
 * Only enabled axes receive a coupled adjustment. Keep separate quotient and
 * remainder contributions, signed fractions in1/10000 units and native modulo
 * arithmetic. Apply upper then lower bounds and clear a fraction on clipping.
 * The caller holds the pending-motion lock and supplies distinct local arrays. */
static void motion_hid_project_xy(int transformed_axes[4],const int direction_context[4])
{
    unsigned long long context_norm = (unsigned long long)((long long)direction_context[0] * direction_context[0]) +
        (unsigned long long)((long long)direction_context[1] * direction_context[1]);
    unsigned long long context_dot = (unsigned long long)((long long)direction_context[0] * transformed_axes[0]) +
        (unsigned long long)((long long)direction_context[1] * transformed_axes[1]);
    if (context_norm == 0 || context_dot == 0) return;
    unsigned int coefficient_column = (long long)context_dot > 0 ? 2U : 3U;
    int y_context_percent = MOTION_TRANSFORM->coefficients[1][coefficient_column];
    int x_context_percent = MOTION_TRANSFORM->coefficients[0][coefficient_column];
    int selected_percent = x_context_percent < y_context_percent ? x_context_percent : y_context_percent;
    if (selected_percent == 100) return;
    unsigned long long scaled_dot_bits = context_dot * (unsigned long long)(long long)(selected_percent - 100) * 100ULL;
    for (unsigned int axis_index = 0; axis_index != 2; ++axis_index) {
        if (MOTION_TRANSFORM->bounds[axis_index].enabled == 0) continue;
        long long dot_remainder = motion_signed_remainder((long long)scaled_dot_bits,(long long)context_norm);
        long long partial_adjustment = motion_signed_divide((long long)((unsigned long long)dot_remainder *
            (unsigned long long)(long long)direction_context[axis_index]),(long long)context_norm);
        long long whole_adjustment = motion_signed_divide((long long)scaled_dot_bits,(long long)context_norm);
        unsigned long long adjustment_numerator_bits = (unsigned long long)whole_adjustment *
            (unsigned long long)(long long)direction_context[axis_index] + (unsigned long long)partial_adjustment;
        unsigned int previous_fraction_bits = MOTION_TRANSFORM->coupled_fractions[axis_index];
        adjustment_numerator_bits += (unsigned long long)(long long)(int)previous_fraction_bits;
        long long axis_adjustment = motion_signed_divide((long long)adjustment_numerator_bits,10000);
        unsigned int next_fraction_bits = (unsigned int)adjustment_numerator_bits - (unsigned int)axis_adjustment * 10000U;
        MOTION_TRANSFORM->coupled_fractions[axis_index] = next_fraction_bits;
        if (axis_adjustment != 0) {
            long long unbounded_axis = (long long)((unsigned long long)(long long)transformed_axes[axis_index] +
                (unsigned long long)axis_adjustment);
            int bounded_axis = motion_hid_bound_axis(unbounded_axis,axis_index);
            if ((long long)bounded_axis != unbounded_axis) next_fraction_bits = 0;
            MOTION_TRANSFORM->coupled_fractions[axis_index] = next_fraction_bits;
            transformed_axes[axis_index] = bounded_axis;
        }
    }
}

/* After input acceptance, return transformed X/Y beyond the submitted signed16
 * values to pending motion with native signed saturation. Lock for publication,
 * read pending Y before storing X, then unlock and clear base Y followed by X.
 * Wheel and pan remain unchanged; interpolation and segments are not rolled back. */
static void motion_hid_requeue_excess(int transformed_axes[4],short submitted_x,short submitted_y)
{
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned int pending_x_bits = MOTION_PENDING_AXES[0];
    unsigned int excess_x_bits = (unsigned int)transformed_axes[0] - (unsigned int)(int)submitted_x;
    unsigned int clamped_x_bits = motion_pending_clamp((long long)(int)pending_x_bits + (int)excess_x_bits);
    unsigned int pending_y_bits = MOTION_PENDING_AXES[1];
    unsigned int excess_y_bits = (unsigned int)transformed_axes[1] - (unsigned int)(int)submitted_y;
    MOTION_PENDING_AXES[0] = clamped_x_bits;
    MOTION_PENDING_AXES[1] = motion_pending_clamp((long long)(int)pending_y_bits + (int)excess_y_bits);
    vPortExitCritical(&MOTION_PENDING_LOCK);
    transformed_axes[1] = 0;
    transformed_axes[0] = 0;
}

/* Reconstruct the low32 source timestamp in the current or previous epoch.
 * Snapshot USB frame timing before locking; optionally publish a nonnegative
 * phase and rebase the grid at source+1000us. Compare the original grid against
 * source at the -999us rebase and -500us drain thresholds. Split clock stores
 * are LOW then HIGH. Unlock before draining and waking; add no period-zero
 * guard, hardware deadline or delivery acknowledgement. */
static void motion_hid_update_grid(unsigned int source_time_us_low)
{
    unsigned long long current_time_us = (unsigned long long)esp_timer_get_time();
    unsigned int source_time_high = (unsigned int)(current_time_us >> 32) - ((unsigned int)current_time_us < source_time_us_low);
    unsigned long long source_time_us = ((unsigned long long)source_time_high << 32) | source_time_us_low;
    long long frame_base_ns,frame_period_ns;
    int frame_timing_valid = host_get_frame_timing(&frame_base_ns,&frame_period_ns,NULL);
    long long source_phase_ns = -1;
    if (frame_timing_valid != 0) {
        source_phase_ns = motion_signed_remainder((long long)(source_time_us * 1000ULL -
            (unsigned long long)frame_base_ns),frame_period_ns);
        if (source_phase_ns < 0) source_phase_ns = (long long)((unsigned long long)source_phase_ns + (unsigned long long)frame_period_ns);
    }
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned int next_grid_low = MOTION_GRID_NEXT_US->low;
    unsigned int next_grid_high = MOTION_GRID_NEXT_US->high;
    unsigned long long next_grid_us = ((unsigned long long)next_grid_high << 32) | next_grid_low;
    int grid_is_unset = next_grid_us == 0;
    int should_rebase_grid = grid_is_unset || (long long)source_time_us >= (long long)(next_grid_us - 999ULL);
    if (source_phase_ns >= 0 && should_rebase_grid) {
        MOTION_GRID_PHASE_NS->low = (unsigned int)source_phase_ns;
        MOTION_GRID_PHASE_NS->high = (unsigned int)((unsigned long long)source_phase_ns >> 32);
    }
    int should_drain = grid_is_unset || (long long)source_time_us >= (long long)(next_grid_us - 500ULL);
    if (should_rebase_grid) {
        unsigned long long rebased_grid_us = source_time_us + 1000ULL;
        MOTION_GRID_NEXT_US->low = (unsigned int)rebased_grid_us;
        MOTION_GRID_NEXT_US->high = (unsigned int)(rebased_grid_us >> 32);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
    if (should_drain) {
        motion_drain_output_guarded();
        motion_wake_worker();
    }
}

/* Native entry: 0x42025450. */
/* Original function-byte SHA-256:
 * 9a7fe8b3e7f4c9f14885d29757ff2589dbbd79462bf67671e13ea03715d5d10d. */
/*
 * Cancel the motion engine and requeue its unconsumed input deltas. length is
 * narrowed to16 bits; values below2 do nothing. payload must provide2 readable
 * bytes. Both bytes are copied before cancellation; only byte0 is used.
 * A nonzero byte0 also requeues the command deltas, adding each pair modulo32
 * before interpreting it as signed. The second byte and trailing bytes are
 * ignored. Each signed pending axis plus its signed delta is saturated to
 * [-0x40000000,0x40000000]. Y is sampled before X is stored.
 * Engine cancellation and pending publication use separate critical sections;
 * acquisition results are ignored. After unlocking, force a status publication.
 * No result, rollback or acknowledgement of the subsequent UART send is given.
 */
void motion_cancel_requeue(const unsigned char *request_payload,unsigned short payload_length)
{
    if(payload_length<2)return;
    unsigned char cancel_options[2];
    memcpy(cancel_options,request_payload,2);
    unsigned int command_x=0,command_y=0,input_x=0,input_y=0;
    motion_cancel_read(&command_x,&command_y,&input_x,&input_y);
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    if(cancel_options[0]){input_x+=command_x;input_y+=command_y;}
    unsigned int pending_x_bits=MOTION_PENDING_AXES[0];
    long long signed_x_sum=(long long)(int)pending_x_bits+(int)input_x;
    unsigned int clamped_x_bits=motion_pending_clamp(signed_x_sum);
    unsigned int pending_y_bits=MOTION_PENDING_AXES[1];
    long long signed_y_sum=(long long)(int)pending_y_bits+(int)input_y;
    MOTION_PENDING_AXES[0]=clamped_x_bits;
    MOTION_PENDING_AXES[1]=motion_pending_clamp(signed_y_sum);
    vPortExitCritical(&MOTION_PENDING_LOCK);
    motion_publish_status(1);
}

/* Native entry: 0x42032384. */
/* Original function-byte SHA-256:
 * 7008af43af138ea86567f580e43193d6da5e1decd76e2ab80568e3b4296809c2. */
/*
 * Return optional command X/Y and input X/Y balances, then cancel the engine.
 * Each output is a modulo32 sum of active and staged contributions. Outputs
 * are written in parameter order before subsequent state reads: aliasing an
 * output with another output or the engine therefore affects later reads.
 * All four accumulator words and all eight balance words are sampled when
 * deciding whether to wake the worker. Cancellation sums that wrap to zero
 * count as zero. Only an all-zero aggregate falls back to the raw busy byte.
 * Clear staged balances, accumulators, split timestamps and active balances,
 * then publish the previously sampled generation+1 modulo32 after MEMW.
 * A nonzero wake decision sets cancel_requested after MEMW. It does not clear
 * busy or cancel_requested on the idle path. Unlock before sampling the worker
 * once and optionally notify index0/value0/eSetValueWithOverwrite(2).
 * The critical-section and notification results are ignored; no value returns.
 */
void motion_cancel_read(unsigned int *command_x,unsigned int *command_y,
    unsigned int *input_x,unsigned int *input_y)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    if(command_x){
        unsigned int active_bits=motion_engine->active.command_x;
        unsigned int staged_bits=motion_engine->staged.command_x;
        *command_x=active_bits+staged_bits;
    }
    if(command_y){
        unsigned int active_bits=motion_engine->active.command_y;
        unsigned int staged_bits=motion_engine->staged.command_y;
        *command_y=active_bits+staged_bits;
    }
    if(input_x){
        unsigned int active_bits=motion_engine->active.input_x;
        unsigned int staged_bits=motion_engine->staged.input_x;
        *input_x=active_bits+staged_bits;
    }
    if(input_y){
        unsigned int active_bits=motion_engine->active.input_y;
        unsigned int staged_bits=motion_engine->staged.input_y;
        *input_y=staged_bits+active_bits;
    }
    unsigned int immediate_y=motion_engine->immediate_y;
    unsigned int immediate_x=motion_engine->immediate_x;
    unsigned int timed_x=motion_engine->timed_x;
    unsigned int timed_y=motion_engine->timed_y;
    unsigned int active_command_x=motion_engine->active.command_x;
    unsigned int active_input_x=motion_engine->active.input_x;
    unsigned int active_command_y=motion_engine->active.command_y;
    unsigned int active_input_y=motion_engine->active.input_y;
    unsigned int staged_input_x=motion_engine->staged.input_x;
    unsigned int staged_command_x=motion_engine->staged.command_x;
    unsigned int staged_input_y=motion_engine->staged.input_y;
    unsigned int staged_command_y=motion_engine->staged.command_y;
    unsigned int pending_bits=immediate_x|immediate_y|timed_y|timed_x|
        (active_command_x+active_input_x)|(active_input_y+active_command_y)|
        (staged_input_x+staged_command_x)|(staged_input_y+staged_command_y);
    unsigned char should_wake=1;
    if(!pending_bits){memw();should_wake=motion_engine->busy;}
    memw();
    unsigned int next_generation=motion_engine->generation+1U;
    motion_engine->staged.input_x=0;motion_engine->staged.command_x=0;
    motion_engine->staged.input_y=0;motion_engine->staged.command_y=0;
    motion_engine->immediate_x=0;motion_engine->immediate_y=0;
    motion_engine->timed_x=0;motion_engine->timed_y=0;
    motion_engine->timed_until_us.low=0;motion_engine->timed_until_us.high=0;
    motion_engine->timed_started_us.low=0;motion_engine->timed_started_us.high=0;
    motion_engine->active.input_x=0;motion_engine->active.command_x=0;
    motion_engine->active.input_y=0;motion_engine->active.command_y=0;
    memw();motion_engine->generation=next_generation;
    if(should_wake){memw();motion_engine->cancel_requested=1;}
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if(should_wake){
        RtosTask *worker_task=motion_engine->worker;
        if(worker_task)xTaskGenericNotify(worker_task,0,0,2,NULL);
    }
}

/* Native entry: 0x403890c0. */
/* Original function-byte SHA-256:
 * 115f98e5d943e73fc8d1a41a9e3703eea4fef4bb8228ab9544caa9373023d088. */
/*
 * Publish a14-byte motion/status record on link opcode0x37,flags0. force is
 * a full-width integer; any nonzero value bypasses unchanged-status suppression.
 * Bit0 is always set; bit1 reflects the sampled raw program-ready byte. Sample
 * time once, then command-pending. Under the pending lock, command work, a
 * nonzero segment count, or any of four paired interpolated/pending axes extends
 * the activity deadline to now+20000us modulo64. An existing signed future
 * deadline also sets bit3. These active/holdover paths call motion_pending but
 * ignore its result and always set bit2. Outside holdover, bit2 uses that result.
 *
 * The interval metric is zero until sample_count>15 and modal_bin<=126;
 * otherwise it is floor((250*modal_bin)*scale/100), with scale read once as16
 * bits. These histogram/config reads occur outside the lock and are not one
 * coherent snapshot. The payload holds flags8, tag8, metric32, counted RX
 * drops32 and other-type RX drops32, all multibyte fields little-endian.
 *
 * With force0, unchanged flags/metric/counted drops suppress transmission while
 * signed wrapped(now-last_sent)<=999999us, including negative elapsed values.
 * Tag and other-type drops are excluded from that comparison. On transmission,
 * sample tag, then commit flags, metric, counted drops and last_sent LOW/HIGH
 * before sampling other-type drops and calling the nonwaiting send wrapper.
 * A failed send still leaves this cache updated. No send result is returned.
 * Lock acquisition status is ignored; cache/histogram accesses are not locked.
 */
void motion_publish_status(int force_publication)
{
    unsigned short status_flags=motion_program_ready()?3:1;
    unsigned long long sample_time_us=(unsigned long long)esp_timer_get_time();
    unsigned char command_work_pending=motion_command_pending();
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned char has_active_work=command_work_pending!=0;
    if(!has_active_work)has_active_work=MOTION_SEGMENT_COUNT!=0;
    if(!has_active_work){
        for(unsigned int axis_index=0;axis_index<4;++axis_index){
            unsigned int interpolated_bits=MOTION_INTERPOLATED_AXES[axis_index];
            if(interpolated_bits){has_active_work=1;break;}
            unsigned int pending_bits=MOTION_PENDING_AXES[axis_index];
            if(pending_bits){has_active_work=1;break;}
        }
    }
    unsigned char activity_holdover;
    if(has_active_work){
        unsigned long long activity_deadline_us=sample_time_us+20000ULL;
        MOTION_STATUS_CACHE->active_until_us.low=(unsigned int)activity_deadline_us;
        MOTION_STATUS_CACHE->active_until_us.high=(unsigned int)(activity_deadline_us>>32);
        vPortExitCritical(&MOTION_PENDING_LOCK);
        activity_holdover=1;
    }else{
        unsigned int deadline_high=MOTION_STATUS_CACHE->active_until_us.high;
        unsigned int deadline_low=MOTION_STATUS_CACHE->active_until_us.low;
        vPortExitCritical(&MOTION_PENDING_LOCK);
        activity_holdover=(long long)sample_time_us<(long long)(((unsigned long long)deadline_high<<32)|deadline_low);
    }
    if(activity_holdover){status_flags|=8;motion_pending();status_flags|=4;}
    else if(motion_pending())status_flags|=4;
    unsigned int interval_metric=0;
    unsigned int interval_sample_count=MOTION_INTERVAL_SAMPLE_COUNT;
    if(interval_sample_count>15){
        unsigned short modal_interval_bin=MOTION_INTERVAL_MODAL_BIN;
        if(modal_interval_bin<=126){
            unsigned short interval_scale=MOTION_INTERVAL_SCALE;
            unsigned int modal_interval_us=250U*modal_interval_bin;
            if(modal_interval_us&&interval_scale)interval_metric=(unsigned int)((unsigned long long)modal_interval_us*interval_scale/100U);
        }
    }
    unsigned int counted_rx_drops=link_counted_rx_drop_count();
    volatile MotionStatusCache *status_cache=MOTION_STATUS_CACHE;
    if(!force_publication&&status_cache->flags==status_flags&&status_cache->interval_metric==interval_metric&&status_cache->counted_rx_drops==counted_rx_drops){
        unsigned int deadline_low=status_cache->last_sent_us.low;
        unsigned int deadline_high=status_cache->last_sent_us.high;
        unsigned long long last_sent_time_us=((unsigned long long)deadline_high<<32)|deadline_low;
        if((long long)(sample_time_us-last_sent_time_us)<=999999LL)return;
    }
    unsigned char status_tag=MOTION_STATUS_TAG;
    status_cache->flags=(unsigned char)status_flags;
    status_cache->interval_metric=interval_metric;
    status_cache->counted_rx_drops=counted_rx_drops;
    status_cache->last_sent_us.low=(unsigned int)sample_time_us;
    status_cache->last_sent_us.high=(unsigned int)(sample_time_us>>32);
    MotionStatusPacket status_packet;
    status_packet.flags_and_tag=(unsigned short)(status_flags|((unsigned short)status_tag<<8));
    status_packet.metric_low=(unsigned short)interval_metric;
    status_packet.metric_high=(unsigned short)(interval_metric>>16);
    status_packet.counted_drops_low=(unsigned short)counted_rx_drops;
    status_packet.counted_drops_high=(unsigned short)(counted_rx_drops>>16);
    unsigned int other_rx_drops=link_other_rx_drop_count();
    status_packet.other_drops_low=(unsigned short)other_rx_drops;
    status_packet.other_drops_high=(unsigned short)(other_rx_drops>>16);
    link_send_borrowed_nowait(0x37,0,&status_packet,14);
}

/* Native entry: 0x4038b540. */
/* Original function-byte SHA-256:
 * b43b39c924b85ff52087d7b7f78f803aa27376076e8391f7688633920ffc9e60. */
/*
 * Query motion work under the engine critical section. After MEMW, sample busy
 * once and return its raw nonzero byte unchanged. Otherwise compare the two
 * separately fenced output-ring cursors; unequal cursors return1. If equal,
 * read all four staged contributions, sum each axis modulo32 and return0/1.
 * Active balances and the timed/immediate accumulators are not inspected.
 * Unlock on every path. Acquisition status is ignored; no state is cleared.
 */
unsigned char motion_pending(void)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned char pending_result=motion_engine->busy;
    if(!pending_result){
        memw();unsigned int read_index=MOTION_OUTPUT_READ;
        memw();unsigned int write_index=MOTION_OUTPUT_WRITE;
        if(read_index!=write_index)pending_result=1;
        else{
            unsigned int command_x=motion_engine->staged.command_x;
            unsigned int input_x=motion_engine->staged.input_x;
            unsigned int input_y=motion_engine->staged.input_y;
            unsigned int command_y=motion_engine->staged.command_y;
            pending_result=((command_x+input_x)|(input_y+command_y))!=0;
        }
    }
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    return pending_result;
}

/* Native entry: 0x4038ba4c. */
/* Original function-byte SHA-256:
 * 2938221c4682e90895912ce30651103692c0706a8f41147bc962ad835022b299. */
/*
 * Return0/1 for command motion still represented in staged/active X/Y balances
 * or timed X/Y accumulators. Read all six native32 words in their native order
 * under the engine lock, even after a nonzero word. No axis cancellation is
 * applied to this test. Input balances, immediate accumulators, busy and the
 * output ring are excluded. Ignore acquisition status and unlock before return.
 */
unsigned char motion_command_pending(void)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    unsigned int staged_x=motion_engine->staged.command_x;
    unsigned int staged_y=motion_engine->staged.command_y;
    unsigned int active_x=motion_engine->active.command_x;
    unsigned int active_y=motion_engine->active.command_y;
    unsigned int timed_x=motion_engine->timed_x;
    unsigned int timed_y=motion_engine->timed_y;
    unsigned char command_work_pending=(staged_x|staged_y|active_x|active_y|timed_x|timed_y)!=0;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    return command_work_pending;
}

/* Native entry: 0x4038bb70. */
/* Original function-byte SHA-256:
 * 8f9c8a8bb806ae08e8359f161184665790c1304fe1528348dafa88aee3cdaa32. */
/*
 * Return the raw motion-program-ready byte after MEMW. The worker sets this
 * after copying a prepared program and clears it on its reset path. This is
 * one byte read, not a lock, boolean normalization or a program-data snapshot.
 */
unsigned char motion_program_ready(void)
{
    memw();return MOTION_PROGRAM_READY;
}

/* Native entry: 0x42032488. */
/* Original function-byte SHA-256:
 * b515531b968385014c9a8431357eeac99cbcc1df06b80a420d7e4cae75ab6b6a. */
/*
 * Update the engine's raw byte policy under its critical section. Arguments
 * are narrowed to8 bits, without boolean normalization or mode validation.
 * MEMW precedes each access: sample old enabled, sample old input_enabled,
 * store enabled, store program_mode, then store input_enabled. Ignore lock
 * acquisition status and unlock before evaluating the cached transition result.
 * Return old_enabled & (enabled^1) if nonzero, otherwise return
 * old_input_enabled & (input_enabled^1). This is a raw bitwise result, not a
 * boolean for arbitrary byte inputs. No reset, cancellation or wake occurs.
 */
unsigned char motion_set_policy(unsigned char enabled,unsigned char program_mode,
    unsigned char input_enabled)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned char old_enabled=motion_engine->enabled;
    memw();unsigned char old_input_enabled=motion_engine->input_enabled;
    memw();motion_engine->enabled=enabled;
    memw();motion_engine->program_mode=program_mode;
    memw();motion_engine->input_enabled=input_enabled;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    unsigned char transition_bits=old_enabled&(enabled^1U);
    if(!transition_bits)transition_bits=old_input_enabled&(input_enabled^1U);
    return transition_bits;
}

/* Native entry: 0x420324e8. */
/* Original function-byte SHA-256:
 * bf7d294bb7eb20fbd5672adb5c359d0ecacbdcda54e12e0c3d7d4fa1c040ea29. */
/*
 * Clear motion accounting and request a full worker reset. Under the engine
 * lock, clear immediate X/Y, MEMW and sample generation, then clear timed X,
 * active balances, staged balances, timed Y and both split timestamps in that
 * order. Publish the sampled generation+1 modulo32 after MEMW, then unlock.
 * Sample worker once after unlocking, before MEMW/store reset_requested=1.
 * Notify that cached nonNULL worker at index0/value0/action2, ignoring status.
 * A NULL worker still leaves reset_requested set. Lock status is ignored.
 * busy, cancel_requested, policy and program-ready are not cleared here;
 * the separate worker handles the reset request asynchronously. No completion
 * wait, acknowledgement, notification retry or return value is provided.
 */
void motion_request_reset(void)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    motion_engine->immediate_x=0;motion_engine->immediate_y=0;
    memw();unsigned int next_generation=motion_engine->generation+1U;
    motion_engine->timed_x=0;
    motion_engine->active.input_x=0;motion_engine->active.command_x=0;
    motion_engine->active.input_y=0;motion_engine->active.command_y=0;
    motion_engine->staged.input_x=0;motion_engine->staged.command_x=0;
    motion_engine->staged.input_y=0;motion_engine->staged.command_y=0;
    motion_engine->timed_y=0;
    motion_engine->timed_until_us.low=0;motion_engine->timed_until_us.high=0;
    motion_engine->timed_started_us.low=0;motion_engine->timed_started_us.high=0;
    memw();motion_engine->generation=next_generation;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    RtosTask *worker_task=motion_engine->worker;
    memw();motion_engine->reset_requested=1;
    if(worker_task)xTaskGenericNotify(worker_task,0,0,2,NULL);
}

/* Native entry: 0x42032568. */
/* Original function-byte SHA-256:
 * 6d37db3f52b281b1ec52c8a71561afa05a2ccd97bb7e73ba6b41ad19c34f6de5. */
/*
 * Clamp full-width signed X/Y motion limits independently to[1,32767] and
 * publish one16-bit X store followed by one16-bit Y store under the engine
 * lock. Each axis has only its final clamped store; the raw export's transient
 * stores of1/32767 are absent from native code. Lock acquisition status is
 * ignored. No MEMW, worker notification, cancellation or value return occurs.
 */
void motion_set_axis_limits(int x_limit,int y_limit)
{
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    int clamped_x_limit=x_limit<1?1:x_limit>32767?32767:x_limit;
    MOTION_AXIS_LIMITS->x=(unsigned short)clamped_x_limit;
    int clamped_y_limit=y_limit<1?1:y_limit>32767?32767:y_limit;
    MOTION_AXIS_LIMITS->y=(unsigned short)clamped_y_limit;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
}

/* Native entry: 0x4038ba1c. */
/* Original function-byte SHA-256:
 * 5866eea733a53b816e4e42d97b38a6a5f17cda572d4749e121ec98ff1241cdb7. */
/*
 * Return0 unless the separately fenced enabled and input_enabled bytes are
 * both nonzero. If both pass, return the raw program-ready byte after another
 * MEMW. Reads short-circuit in that order; the result is not normalized to1.
 * No lock, reset-request check or coherent policy/program snapshot is supplied.
 */
unsigned char motion_input_program_ready(void)
{
    memw();unsigned char policy_enabled=MOTION_ENGINE->enabled;
    if(!policy_enabled)return 0;
    memw();unsigned char input_policy_enabled=MOTION_ENGINE->input_enabled;
    if(!input_policy_enabled)return 0;
    memw();return MOTION_PROGRAM_READY;
}

/* Native entry: 0x4038bb18. */
/* Original function-byte SHA-256:
 * 2375753b093c3af553215178c9fd2fdeccdc562696b6e5745c6b5b2eac92a78d. */
/*
 * Enqueue an input record: caller-supplied32-bit stamp, then signed X/Y packed
 * into low/high16 bits of the second word. Sample write_index after MEMW, then
 * read_index after MEMW. next=(cached_write+1)&255; if next==read, silently drop
 * the record with no stores or notification. Otherwise use cached_write*8 for
 * both record stores, preserving native32 address wrap and no index repair.
 * Two MEMWs precede publishing next; sample worker once afterward and notify
 * index0/value0/action2 when nonNULL, ignoring the notification result.
 * No lock, space wait, overflow counter or result is supplied. Requires an
 * externally serialized producer and valid ring storage/cursors for safe use.
 * Cursor reads and the later worker sample are not a coherent snapshot.
 */
void motion_enqueue_input(unsigned int input_stamp,short x,short y)
{
    memw();unsigned int write_index=MOTION_INPUT_WRITE;
    memw();unsigned int read_index=MOTION_INPUT_READ;
    unsigned int next_write_index=(write_index+1U)&255U;
    if(next_write_index==read_index)return;
    unsigned int record_address=0x3fcb9928U+write_index*8U;
    volatile MotionInputRecord *input_record=(volatile MotionInputRecord *)record_address;
    input_record->stamp=input_stamp;
    input_record->xy=(unsigned int)(unsigned short)x|((unsigned int)(unsigned short)y<<16);
    memw();memw();MOTION_INPUT_WRITE=next_write_index;
    RtosTask *worker=MOTION_ENGINE->worker;
    if(worker)xTaskGenericNotify(worker,0,0,2,NULL);
}

/* Native entry: 0x4038bb84. */
/* Original function-byte SHA-256:
 * 387d5919c57cf58ecbae0e9f1de297e15844bc7d6a5dca20dff2ca5b1d6f3c77. */
/*
 * Sample the motion worker's wake semaphore once. If nonNULL, give it using
 * xQueueGenericSend(handle,NULL,0,queueSEND_TO_BACK=0), with no wait. Ignore
 * the result, including a full semaphore. A NULL handle is a no-op. No MEMW,
 * lock, retry, task notification or motion-state update occurs in this helper.
 */
void motion_wake_worker(void)
{
    RtosQueue *wake_semaphore=MOTION_ENGINE->wake_semaphore;
    if(wake_semaphore)xQueueGenericSend(wake_semaphore,NULL,0,0);
}

/* Native entry: 0x42024544. */
/* Original function-byte SHA-256:
 * a154063a4920f3c753cde99a21c6302222af38346b738c6cd925cab0295d7ef6. */
/*
 * Apply a101-byte motion configuration (low16 length<101: no action). Copy the
 * incoming wire record BEFORE taking the pending-motion lock forever. Under
 * lock copy old101 bytes, sample old filter HALF, ready BYTE, mode BYTE, policy
 * HALF. Full reset iff not ready, tag differs, or endpoint differs; tag/endpoint
 * comparisons reread shared configuration rather than the saved copy.
 * Publish new101 bytes, copy32 coefficient bytes into transform state, decode
 * four unaligned signed32 positive/negative bounds and enable bits, set mode,
 * ready1, then publish endpoint/report-id activity selector while still locked.
 *
 * Full reset clears interpolated/pending16 bytes each, four interpolation-clock WORDs,
 * segment144, recent-axis16/per-axis clocks32/transform16, interval396 and both split
 * reference clocks. Write four rows of100 coefficients, clear all fractions
 * (coupled Y before X), then overwrite coefficients from the new record.
 * Unlock, request renderer reset. Otherwise a changed mode clears all fractions
 * and the three recent spans. With unchanged mode compare four HALF fields in
 * each saved/new coefficient row; the first difference clears its negative
 * then positive fraction, and rows0/1 also clear coupled Y then X. Changed filter parameter clears
 * recent spans. Changed interpolation policy additionally clears interpolation,
 * interpolation-clock WORDs, segment/recent spans and reference clock0, retaining pending
 * axes, interval histogram and reference clock1. Unlock on every admitted path.
 *
 * Outside the lock set X/Y limits: unbounded axis32767; otherwise clamp
 * min(signed positive_bound,-signed negative_bound) to[127,32767], with64-bit
 * negation including INT_MIN. Set renderer policy(enabled=selector!=0, mode=
 * selector?low8(selector-1):0, input_enabled=byte82!=0). If it changes, cancel/read
 * command/input X/Y, sum each pair modulo32, add signed to pending X/Y in64 bits
 * and clamp to+/-0x40000000. Read pendingY BEFORE publishing pendingX; use a
 * separate lock interval. Finally force status publication. No input NULL guard,
 * atomic wire/renderer transaction, delivery result or rollback is introduced.
 */
void motion_configuration_receive(const unsigned char *configuration_payload,unsigned short payload_length)
{
    if (payload_length < 101) return;
    MotionWireConfiguration incoming_configuration,previous_configuration;
    memcpy(&incoming_configuration,configuration_payload,101);
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    memcpy(&previous_configuration,(const void *)MOTION_WIRE_CONFIGURATION,101);
    unsigned short previous_filter_parameter = MOTION_FILTER_PARAMETER;
    unsigned char configuration_was_ready = MOTION_CONFIGURATION_READY;
    unsigned char previous_mapping_mode = MOTION_MAPPING_MODE;
    unsigned short previous_interpolation_policy = MOTION_INTERPOLATION_POLICY;
    int full_reset = configuration_was_ready == 0 || incoming_configuration.tag != MOTION_STATUS_TAG ||
        incoming_configuration.endpoint != MOTION_WIRE_CONFIGURATION->endpoint;
    memcpy((void *)MOTION_WIRE_CONFIGURATION,&incoming_configuration,101);
    volatile MotionTransformState *transform_state = MOTION_TRANSFORM;
    memcpy((void *)transform_state->coefficients,incoming_configuration.coefficients,32);
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        transform_state->bounds[axis_index].positive = incoming_configuration.positive_bounds[axis_index];
        transform_state->bounds[axis_index].negative = incoming_configuration.negative_bounds[axis_index];
        transform_state->bounds[axis_index].enabled = (incoming_configuration.bounded_axes >> axis_index) & 1U;
    }
    transform_state->mapping_mode = incoming_configuration.mapping_mode;
    MOTION_CONFIGURATION_READY = 1;
    hid_set_activity_selector(incoming_configuration.endpoint,incoming_configuration.report_id);
    if (full_reset) {
        memset((void *)MOTION_INTERPOLATED_AXES,0,16);
        memset((void *)MOTION_PENDING_AXES,0,16);
        for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) MOTION_INTERPOLATION_CLOCK_WORDS[axis_index] = 0;
        memset(MOTION_SEGMENT_STORAGE,0,144);
        motion_configuration_clear_recent(transform_state);
        memset(MOTION_INTERVAL_STORAGE,0,396);
        MOTION_REFERENCE_CLOCKS[0].low = 0;
        MOTION_REFERENCE_CLOCKS[0].high = 0;
        MOTION_REFERENCE_CLOCKS[1].low = 0;
        MOTION_REFERENCE_CLOCKS[1].high = 0;
        for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
            ((volatile unsigned int *)transform_state->coefficients)[2 * axis_index] = 0x00640064U;
            ((volatile unsigned int *)transform_state->coefficients)[2 * axis_index + 1] = 0x00640064U;
        }
        motion_configuration_clear_fractions(transform_state);
        memcpy((void *)transform_state->coefficients,incoming_configuration.coefficients,32);
        vPortExitCritical(&MOTION_PENDING_LOCK);
        motion_request_reset();
    } else {
        int should_clear_recent = incoming_configuration.mapping_mode != previous_mapping_mode;
        if (should_clear_recent) motion_configuration_clear_fractions(transform_state);
        else {
            for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
                for (unsigned int coefficient_index = 0; coefficient_index != 4; ++coefficient_index) {
                    if (incoming_configuration.coefficients[axis_index][coefficient_index] ==
                        previous_configuration.coefficients[axis_index][coefficient_index]) continue;
                    transform_state->fractions[axis_index][1] = 0;
                    transform_state->fractions[axis_index][0] = 0;
                    if (axis_index < 2) {
                        transform_state->coupled_fractions[1] = 0;
                        transform_state->coupled_fractions[0] = 0;
                    }
                    break;
                }
            }
            should_clear_recent = incoming_configuration.filter_parameter != previous_filter_parameter;
        }
        if (should_clear_recent) motion_configuration_clear_recent(transform_state);
        if (incoming_configuration.interpolation_policy != previous_interpolation_policy) {
            memset((void *)MOTION_INTERPOLATED_AXES,0,16);
            for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) MOTION_INTERPOLATION_CLOCK_WORDS[axis_index] = 0;
            memset(MOTION_SEGMENT_STORAGE,0,144);
            motion_configuration_clear_recent(transform_state);
            MOTION_REFERENCE_CLOCKS[0].low = 0;
            MOTION_REFERENCE_CLOCKS[0].high = 0;
        }
        vPortExitCritical(&MOTION_PENDING_LOCK);
    }
    int x_limit = 32767,y_limit = 32767;
    if ((incoming_configuration.bounded_axes & 1U) != 0)
        x_limit = motion_configuration_axis_limit(incoming_configuration.positive_bounds[0],incoming_configuration.negative_bounds[0]);
    if ((incoming_configuration.bounded_axes & 2U) != 0)
        y_limit = motion_configuration_axis_limit(incoming_configuration.positive_bounds[1],incoming_configuration.negative_bounds[1]);
    motion_set_axis_limits(x_limit,y_limit);
    unsigned char program_selector = incoming_configuration.program_selector;
    unsigned char program_mode = program_selector == 0 ? 0 : (unsigned char)(program_selector - 1U);
    if (motion_set_policy(program_selector != 0,program_mode,incoming_configuration.input_enabled != 0) != 0) {
        unsigned int command_x = 0,command_y = 0,input_x = 0,input_y = 0;
        motion_cancel_read(&command_x,&command_y,&input_x,&input_y);
        (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
        unsigned int combined_x = command_x + input_x;
        unsigned int pending_x_bits = MOTION_PENDING_AXES[0];
        unsigned int clamped_x_bits = motion_pending_clamp((long long)(int)combined_x + (int)pending_x_bits);
        unsigned int combined_y = command_y + input_y;
        unsigned int pending_y_bits = MOTION_PENDING_AXES[1];
        unsigned int clamped_y_bits = motion_pending_clamp((long long)(int)combined_y + (int)pending_y_bits);
        MOTION_PENDING_AXES[0] = clamped_x_bits;
        MOTION_PENDING_AXES[1] = clamped_y_bits;
        vPortExitCritical(&MOTION_PENDING_LOCK);
    }
    motion_publish_status(1);
}

/* Native entry: 0x42024a44. */
/* Original function-byte SHA-256:
 * 3f6a646b5a071fde53a2d0d91811871682e42ee80b6fcf7de8f4445d39d9954b. */
/*
 * Consume complete13-byte motion samples from low16 payload length. Initial
 * length<13 or configuration-ready0 returns; readiness is not rechecked per
 * sample. Each record has four signed16 axes, flags BYTE, unaligned source-us
 * LOW32. Copy BEFORE sampling local64 clock and locking pending motion.
 *
 * With flag7 clear, track source intervals1..999,999us in128 bins of250us,
 * clamp bin127, maintain128-entry history with HALFWORD head/count, saturate
 * bin counts65535 and totalWORD UINT_MAX. Prefer a strictly larger modal bin
 * count; if the old mode empties, rescan and choose first maximum. Always store
 * this source timestamp LOW/HIGH0. Flag7 skips interval tracking entirely.
 *
 * Flag bit2 clears interpolation, both interpolation times, segment144/recent axis16/
 * per-axis clocks32/transform16 and interpolation-reference clock; pending axes
 * and interval history remain. Else bit1 flushes all queued XY segment deltas,
 * clears segment count BYTE only, folds interpolation into pending four axes,
 * zeros interpolation and interpolation times. Release lock. Flag bits1/2 then
 * cancel/read renderer balances and, under a new lock, requeue command XY only
 * without flag2, always requeue input XY. All signed additions saturate at
 * +/-0x40000000; segment summation itself wraps32. Lock statuses are ignored.
 *
 * Modal timing needs total>15 and modal<=126. Estimated duration is floor(
 * modal*250*unsigned scale_percent/100), zero for missing period/scale. No lock
 * spans this sample. Nonzero XY can enter renderer when flag7 OR low3 flags0,
 * program-selector!=0 and program-ready. Submit with cached local time and
 * duration0 for flag7, estimated duration otherwise. Regardless of success,
 * reacquire pending lock; successful renderer admission skips manual XY only.
 *
 * Manual XY uses preferred duration (HIGH HALF then LOW); zero chooses1000 if
 * an enabled program is ready, otherwise fallback duration (HIGH then LOW),
 * finally1000. Flag0 selects direct pending XY. Other XY can queue a segment
 * when modal period>=nonzero estimated duration and exactly ONE k=1..4 contains
 * requested duration in[k*period,k*(period+281)] and queue count<8. Store XY WORD,
 * due-time HIGH then LOW, then count/k HALF and selected-duration WORD. Missing
 * eligibility, ambiguous k or full queue adds XY to interpolation. For manual
 * non-direct fallback with nonzero estimate, update interpolation until/start
 * only if the same interval test does NOT select a unique k; full queue with
 * valid k retains previous interpolation times. Due-time publication is HIGH/
 * LOW; an initial start is LOW/HIGH. These asymmetries are native behavior.
 *
 * Wheel/pan always accumulate into pending when flag0, interpolation otherwise,
 * even after renderer XY admission. For each nonzero RAW axis retain its signed
 * value and cached local64 sample time LOW/HIGH. Non-direct input initializes
 * interpolation-reference if absent, retaining its split stores. Then clear
 * that reference when policy0 or interpolation/segments empty; otherwise ensure
 * initialized. Unlock, separately relock/sample segment-count/unlock. Count0
 * calls report flush with a FRESH local clock; always publish status(force0).
 * Trailing bytes ignored. No NULL/corrupt-count validation, transaction across
 * locks/renderer/flush, transport result, timer allocation or timing guarantee.
 */
void motion_samples_receive(const unsigned char *sample_payload,unsigned short payload_length)
{
    if (payload_length < 13 || MOTION_CONFIGURATION_READY == 0) return;
    for (unsigned int record_offset = 0; record_offset + 13U <= payload_length; record_offset += 13) {
        MotionWireSample wire_sample;
        memcpy(&wire_sample,sample_payload + record_offset,13);
        unsigned long long sample_time_us = (unsigned long long)esp_timer_get_time();
        (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
        if ((wire_sample.flags & 0x80U) == 0) motion_samples_track_interval(wire_sample.source_us_low);
        if ((wire_sample.flags & 4U) != 0) {
            memset((void *)MOTION_INTERPOLATED_AXES,0,16);
            for (unsigned int word = 0; word != 4; ++word) MOTION_INTERPOLATION_CLOCK_WORDS[word] = 0;
            memset(MOTION_SEGMENT_STORAGE,0,144);
            motion_configuration_clear_recent(MOTION_TRANSFORM);
            MOTION_INTERPOLATION_REFERENCE_US->low = 0;
            MOTION_INTERPOLATION_REFERENCE_US->high = 0;
        } else if ((wire_sample.flags & 2U) != 0) {
            unsigned int segment_count = MOTION_SEGMENTS->count;
            MOTION_INTERPOLATION_REFERENCE_US->low = 0;
            MOTION_INTERPOLATION_REFERENCE_US->high = 0;
            unsigned int sum_x = 0,sum_y = 0;
            unsigned int segment_address = (unsigned int)MOTION_SEGMENTS;
            for (unsigned int segments_remaining = segment_count; segments_remaining != 0; --segments_remaining) {
                const volatile MotionSegment *queued_segment =
                    (const volatile MotionSegment *)segment_address;
                sum_x += (unsigned int)(int)queued_segment->x;
                sum_y += (unsigned int)(int)queued_segment->y;
                segment_address += sizeof(MotionSegment);
            }
            unsigned int stored_x_bits = MOTION_INTERPOLATED_AXES[0];
            MOTION_SEGMENTS->count = 0;
            unsigned int clamped_x_bits = motion_pending_clamp((long long)(int)stored_x_bits + (int)sum_x);
            unsigned int stored_y_bits = MOTION_INTERPOLATED_AXES[1];
            MOTION_INTERPOLATED_AXES[0] = clamped_x_bits;
            MOTION_INTERPOLATED_AXES[1] = motion_pending_clamp((long long)(int)stored_y_bits + (int)sum_y);
            for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
                unsigned int interpolated_bits = MOTION_INTERPOLATED_AXES[axis_index];
                unsigned int pending_bits = MOTION_PENDING_AXES[axis_index];
                unsigned int combined_bits = motion_pending_clamp((long long)(int)interpolated_bits + (int)pending_bits);
                MOTION_INTERPOLATED_AXES[axis_index] = 0;
                MOTION_PENDING_AXES[axis_index] = combined_bits;
            }
            for (unsigned int word = 0; word != 4; ++word) MOTION_INTERPOLATION_CLOCK_WORDS[word] = 0;
        }
        vPortExitCritical(&MOTION_PENDING_LOCK);
        if ((wire_sample.flags & 6U) != 0) {
            unsigned int command_x = 0,command_y = 0,input_x = 0,input_y = 0;
            motion_cancel_read(&command_x,&command_y,&input_x,&input_y);
            (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
            unsigned int current_x_bits = MOTION_PENDING_AXES[0];
            unsigned int current_y_bits = MOTION_PENDING_AXES[1];
            if ((wire_sample.flags & 4U) == 0) {
                current_x_bits = motion_pending_clamp((long long)(int)current_x_bits + (int)command_x);
                current_y_bits = motion_pending_clamp((long long)(int)current_y_bits + (int)command_y);
            }
            unsigned int clamped_x_bits = motion_pending_clamp((long long)(int)current_x_bits + (int)input_x);
            MOTION_PENDING_AXES[0] = clamped_x_bits;
            MOTION_PENDING_AXES[1] = motion_pending_clamp((long long)(int)current_y_bits + (int)input_y);
            vPortExitCritical(&MOTION_PENDING_LOCK);
        }
        unsigned int estimated_duration_us = 0;
        if (MOTION_INTERVAL_HISTORY->total_samples > 15) {
            unsigned short modal_interval_bin = MOTION_INTERVAL_HISTORY->modal_bin;
            if (modal_interval_bin <= 126) {
                unsigned int duration_scale_percent = MOTION_INTERVAL_SCALE;
                unsigned int modal_period_us = (unsigned int)modal_interval_bin * 250U;
                if (duration_scale_percent != 0 && modal_period_us != 0) estimated_duration_us =
                    (unsigned int)((unsigned long long)modal_period_us * duration_scale_percent / 100U);
            }
        }
        int renderer_accepted = 0;
        if ((wire_sample.x | wire_sample.y) != 0 &&
            ((wire_sample.flags & 0x80U) != 0 || (wire_sample.flags & 7U) == 0) &&
            MOTION_WIRE_CONFIGURATION->program_selector != 0 && motion_program_ready() != 0)
            renderer_accepted = motion_submit_command(wire_sample.x,wire_sample.y,
                (unsigned int)sample_time_us,(unsigned int)(sample_time_us >> 32),
                (wire_sample.flags & 0x80U) != 0 ? 0U : estimated_duration_us);
        (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
        unsigned int direct_accumulation = wire_sample.flags & 1U;
        if (!renderer_accepted && (wire_sample.x | wire_sample.y) != 0) {
            unsigned int modal_period_us = motion_samples_modal_period();
            unsigned int high_part = MOTION_PREFERRED_DURATION_HALVES[1];
            unsigned int low_part = MOTION_PREFERRED_DURATION_HALVES[0];
            unsigned int requested_duration_us = low_part | (high_part << 16);
            if (requested_duration_us == 0) {
                if (MOTION_WIRE_CONFIGURATION->program_selector != 0 && motion_program_ready() != 0)
                    requested_duration_us = 1000;
                else {
                    high_part = MOTION_FALLBACK_DURATION_HALVES[1];
                    low_part = MOTION_FALLBACK_DURATION_HALVES[0];
                    requested_duration_us = low_part | (high_part << 16);
                    if (requested_duration_us == 0) requested_duration_us = 1000;
                }
            }
            int segment_timing_eligible = modal_period_us != 0 && modal_period_us >= estimated_duration_us && estimated_duration_us != 0;
            unsigned int selected_multiple = !direct_accumulation && segment_timing_eligible ? motion_samples_unique_multiple(modal_period_us,requested_duration_us) : 0;
            unsigned int segment_count = 0;
            int segment_was_queued = 0;
            if (!direct_accumulation && selected_multiple != 0 && (segment_count = MOTION_SEGMENTS->count) < 8) {
                unsigned long long sample_deadline_us = sample_time_us + estimated_duration_us;
                MOTION_SEGMENTS->entries[segment_count].xy = (unsigned short)wire_sample.x |
                    ((unsigned int)(unsigned short)wire_sample.y << 16);
                MOTION_SEGMENTS->entries[segment_count].until_us.high = (unsigned int)(sample_deadline_us >> 32);
                MOTION_SEGMENTS->entries[segment_count].until_us.low = (unsigned int)sample_deadline_us;
                MOTION_SEGMENTS->count_and_multiple =
                    (unsigned char)(segment_count + 1U) | (unsigned short)(selected_multiple << 8);
                MOTION_SEGMENTS->selected_duration_us = requested_duration_us;
                segment_was_queued = 1;
            }
            if (!segment_was_queued) {
                volatile unsigned int *axis_destination = direct_accumulation ? MOTION_PENDING_AXES : MOTION_INTERPOLATED_AXES;
                unsigned int current_x_bits = axis_destination[0];
                unsigned int clamped_x_bits = motion_pending_clamp((long long)(int)current_x_bits + wire_sample.x);
                unsigned int current_y_bits = axis_destination[1];
                axis_destination[0] = clamped_x_bits;
                axis_destination[1] = motion_pending_clamp((long long)(int)current_y_bits + wire_sample.y);
                if (!direct_accumulation && estimated_duration_us != 0 &&
                    (!segment_timing_eligible || motion_samples_unique_multiple(modal_period_us,requested_duration_us) == 0)) {
                    unsigned int until_low = MOTION_INTERPOLATION_TIMES->until_us.low;
                    unsigned int until_high = MOTION_INTERPOLATION_TIMES->until_us.high;
                    if ((until_low | until_high) == 0) {
                        MOTION_INTERPOLATION_TIMES->started_us.low = (unsigned int)sample_time_us;
                        MOTION_INTERPOLATION_TIMES->started_us.high = (unsigned int)(sample_time_us >> 32);
                    }
                    unsigned long long sample_deadline_us = sample_time_us + estimated_duration_us;
                    MOTION_INTERPOLATION_TIMES->until_us.high = (unsigned int)(sample_deadline_us >> 32);
                    MOTION_INTERPOLATION_TIMES->until_us.low = (unsigned int)sample_deadline_us;
                }
            }
        }
        if ((wire_sample.wheel | wire_sample.pan) != 0) {
            volatile unsigned int *axis_destination = direct_accumulation ? MOTION_PENDING_AXES : MOTION_INTERPOLATED_AXES;
            unsigned int wheel_bits = axis_destination[2];
            unsigned int clamped_wheel_bits = motion_pending_clamp((long long)(int)wheel_bits + wire_sample.wheel);
            unsigned int pan_bits = axis_destination[3];
            axis_destination[2] = clamped_wheel_bits;
            axis_destination[3] = motion_pending_clamp((long long)(int)pan_bits + wire_sample.pan);
        }
        if (!direct_accumulation) {
            unsigned int low_part = MOTION_INTERPOLATION_REFERENCE_US->low;
            unsigned int high_part = MOTION_INTERPOLATION_REFERENCE_US->high;
            if ((low_part | high_part) == 0) { low_part = (unsigned int)sample_time_us; high_part = (unsigned int)(sample_time_us >> 32); }
            MOTION_INTERPOLATION_REFERENCE_US->low = low_part;
            MOTION_INTERPOLATION_REFERENCE_US->high = high_part;
        }
        int raw_axes[4] = {wire_sample.x,wire_sample.y,wire_sample.wheel,wire_sample.pan};
        for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
            if (raw_axes[axis_index] == 0) continue;
            ((volatile int *)MOTION_RECENT_AXIS_STATE)[axis_index] = raw_axes[axis_index];
            MOTION_AXIS_LAST_INPUT_TIMES[axis_index].low = (unsigned int)sample_time_us;
            MOTION_AXIS_LAST_INPUT_TIMES[axis_index].high = (unsigned int)(sample_time_us >> 32);
        }
        int needs_interpolation_reference = MOTION_INTERPOLATION_POLICY != 0;
        if (needs_interpolation_reference) {
            unsigned int current_x_bits = MOTION_INTERPOLATED_AXES[0];
            unsigned int current_y_bits = MOTION_INTERPOLATED_AXES[1];
            unsigned int wheel_bits = MOTION_INTERPOLATED_AXES[2];
            unsigned int pan_bits = MOTION_INTERPOLATED_AXES[3];
            needs_interpolation_reference = (current_x_bits | current_y_bits | wheel_bits | pan_bits) != 0 || MOTION_SEGMENTS->count != 0;
        }
        if (!needs_interpolation_reference) {
            MOTION_INTERPOLATION_REFERENCE_US->low = 0;
            MOTION_INTERPOLATION_REFERENCE_US->high = 0;
        } else {
            unsigned int low_part = MOTION_INTERPOLATION_REFERENCE_US->low;
            unsigned int high_part = MOTION_INTERPOLATION_REFERENCE_US->high;
            if ((low_part | high_part) == 0) {
                MOTION_INTERPOLATION_REFERENCE_US->low = (unsigned int)sample_time_us;
                MOTION_INTERPOLATION_REFERENCE_US->high = (unsigned int)(sample_time_us >> 32);
            }
        }
        vPortExitCritical(&MOTION_PENDING_LOCK);
        (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
        unsigned char queued_segment_count = MOTION_SEGMENTS->count;
        vPortExitCritical(&MOTION_PENDING_LOCK);
        if (queued_segment_count == 0) {
            unsigned long long flush_time_us = (unsigned long long)esp_timer_get_time();
            motion_flush_report((unsigned int)flush_time_us,(unsigned int)(flush_time_us >> 32));
        }
        motion_publish_status(0);
    }
}

/* Native entry: 0x403878e4. */
/* Original function-byte SHA-256:
 * 6cc85e37bed287c4ea789c3578b86e90c517ff94d8f150cd034c658cdf9caab9. */
/* Build four signed16 output axes at packet bytes16..23; return1 iff any
 * emitted axis is nonzero, otherwise0. Prefix16/tag/trailing byte are untouched.
 * output must be writable. now is supplied as two WORDs; no clock call here.
 *
 * Hold the pending-motion lock forever, ignoring enter status, and drain four
 * pending32 axes. When advance_interpolation==0 and configured policy!=0,
 * leave interpolation/segments unchanged; initialize a zero reference clock
 * only if interpolated X or Y is nonzero (wheel/pan alone do not initialize it).
 * Otherwise advance X/Y by signed elapsed/duration with nearest rounding away
 * from zero at halves, modulo64 products and a one-sided clamp to the original
 * axis. Nonpositive elapsed/duration emits no timed X/Y. An unset deadline or
 * nonpositive now emits all interpolated X/Y. Consume due queued segments;
 * once half selected_duration has elapsed, consume at least min(count,multiple),
 * and always retain at most multiple. Nonpositive now consumes the entire queue
 * without updating its pacing clock. Count/multiple and pointers are trusted.
 *
 * Add segment sums to emitted axes modulo32, saturate original+sum to
 * +/-0x40000000, and retain the difference. Consume wheel/pan immediately and
 * clear them. Clear both interpolation clocks when remaining X/Y are zero;
 * otherwise an existing deadline permits started_us to advance to newer now.
 * Clear the interpolation reference after advancement. Native split-word store
 * orders are retained, including HIGH-before-LOW clock updates in this builder.
 *
 * Quantize each drained/advanced axis to[-32768,32767]. Return overflow to the
 * CURRENT pending32 value with signed64 +/-0x40000000 saturation; an in-range
 * axis still clamps current pending. Write each output low BYTE then high BYTE,
 * then the pending WORD. No packet clear, external acknowledgement, rollback,
 * timeout, bounds validation or delivery guarantee is added.
 */
unsigned char motion_build_report(unsigned int current_time_us_low,unsigned int current_time_us_high,
    int advance_interpolation,MotionReport *output_report)
{
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned int report_axis_bits[4];
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        unsigned int pending_axis_bits = MOTION_PENDING_AXES[axis_index];
        MOTION_PENDING_AXES[axis_index] = 0;
        report_axis_bits[axis_index] = pending_axis_bits;
    }
    if (advance_interpolation == 0 && MOTION_INTERPOLATION_POLICY != 0) {
        unsigned int reference_time_low = MOTION_INTERPOLATION_REFERENCE_US->low;
        unsigned int reference_time_high = MOTION_INTERPOLATION_REFERENCE_US->high;
        if ((reference_time_low | reference_time_high) == 0) {
            unsigned int interpolated_x_bits = MOTION_INTERPOLATED_AXES[0];
            unsigned int interpolated_y_bits = MOTION_INTERPOLATED_AXES[1];
            if ((interpolated_x_bits | interpolated_y_bits) != 0) {
                MOTION_INTERPOLATION_REFERENCE_US->high = current_time_us_high;
                MOTION_INTERPOLATION_REFERENCE_US->low = current_time_us_low;
            }
        }
    } else {
        unsigned int deadline_high = MOTION_INTERPOLATION_TIMES->until_us.high;
        unsigned int deadline_low = MOTION_INTERPOLATION_TIMES->until_us.low;
        unsigned int original_axis_bits[2];
        original_axis_bits[0] = MOTION_INTERPOLATED_AXES[0];
        original_axis_bits[1] = MOTION_INTERPOLATED_AXES[1];
        unsigned int emitted_axis_bits[2] = {original_axis_bits[0],original_axis_bits[1]};
        unsigned int remaining_axis_bits[2];
        unsigned int queued_segment_count;
        unsigned long long current_time_us = ((unsigned long long)current_time_us_high << 32) | current_time_us_low;
        unsigned long long deadline_us = ((unsigned long long)deadline_high << 32) | deadline_low;
        if (deadline_us != 0 && (long long)current_time_us > 0 && (original_axis_bits[0] | original_axis_bits[1]) != 0 &&
            (long long)current_time_us < (long long)deadline_us) {
            unsigned int start_time_low = MOTION_INTERPOLATION_TIMES->started_us.low;
            unsigned int start_time_high = MOTION_INTERPOLATION_TIMES->started_us.high;
            unsigned long long start_time_us = ((unsigned long long)start_time_high << 32) | start_time_low;
            unsigned long long elapsed_us = current_time_us - start_time_us;
            unsigned long long duration_us = deadline_us - start_time_us;
            int interval_is_positive = (long long)elapsed_us > 0 && (long long)duration_us > 0;
            emitted_axis_bits[0] = interval_is_positive && original_axis_bits[0] != 0 ?
                motion_report_interpolate(original_axis_bits[0],elapsed_us,duration_us) : 0;
            /* Native samples queue count after X division, before Y division. */
            queued_segment_count = MOTION_SEGMENTS->count;
            emitted_axis_bits[1] = interval_is_positive && original_axis_bits[1] != 0 ?
                motion_report_interpolate(original_axis_bits[1],elapsed_us,duration_us) : 0;
        } else queued_segment_count = MOTION_SEGMENTS->count;
        remaining_axis_bits[0] = original_axis_bits[0] - emitted_axis_bits[0];
        remaining_axis_bits[1] = original_axis_bits[1] - emitted_axis_bits[1];
        if (queued_segment_count != 0) motion_report_consume_segments(current_time_us_low,current_time_us_high,queued_segment_count,original_axis_bits,emitted_axis_bits,remaining_axis_bits);
        report_axis_bits[0] += emitted_axis_bits[0];
        report_axis_bits[1] += emitted_axis_bits[1];
        unsigned int wheel_bits = MOTION_INTERPOLATED_AXES[2];
        unsigned int pan_bits = MOTION_INTERPOLATED_AXES[3];
        report_axis_bits[2] += wheel_bits;
        report_axis_bits[3] += pan_bits;
        MOTION_INTERPOLATED_AXES[0] = remaining_axis_bits[0];
        MOTION_INTERPOLATED_AXES[1] = remaining_axis_bits[1];
        MOTION_INTERPOLATED_AXES[3] = 0;
        MOTION_INTERPOLATED_AXES[2] = 0;
        if ((remaining_axis_bits[0] | remaining_axis_bits[1]) == 0) {
            MOTION_INTERPOLATION_TIMES->until_us.low = 0;
            MOTION_INTERPOLATION_TIMES->until_us.high = 0;
            MOTION_INTERPOLATION_TIMES->started_us.low = 0;
            MOTION_INTERPOLATION_TIMES->started_us.high = 0;
        } else if (deadline_us != 0) {
            unsigned int start_time_high = MOTION_INTERPOLATION_TIMES->started_us.high;
            if ((int)start_time_high < (int)current_time_us_high ||
                (start_time_high == current_time_us_high && MOTION_INTERPOLATION_TIMES->started_us.low < current_time_us_low)) {
                MOTION_INTERPOLATION_TIMES->started_us.high = current_time_us_high;
                MOTION_INTERPOLATION_TIMES->started_us.low = current_time_us_low;
            }
        }
        MOTION_INTERPOLATION_REFERENCE_US->low = 0;
        MOTION_INTERPOLATION_REFERENCE_US->high = 0;
    }
    unsigned char has_nonzero_axis = 0;
    unsigned char *output_axis_bytes = (unsigned char *)output_report->axes;
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        unsigned int pending_axis_bits = MOTION_PENDING_AXES[axis_index];
        int signed_axis_value = (int)report_axis_bits[axis_index];
        int quantized_axis = signed_axis_value;
        long long overflow = 0;
        if (signed_axis_value > 32767) { quantized_axis = 32767; overflow = signed_axis_value - 32767; }
        else if (signed_axis_value < -32768) { quantized_axis = -32768; overflow = signed_axis_value + 32768; }
        unsigned int clamped_pending_bits = motion_pending_clamp((long long)(int)pending_axis_bits + overflow);
        if (quantized_axis != 0) has_nonzero_axis = 1;
        output_axis_bytes[2U * axis_index] = (unsigned char)quantized_axis;
        output_axis_bytes[2U * axis_index + 1U] = (unsigned char)((unsigned short)quantized_axis >> 8);
        MOTION_PENDING_AXES[axis_index] = clamped_pending_bits;
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
    return has_nonzero_axis;
}

/* Native entry: 0x40388f68. */
/* Original function-byte SHA-256:
 * 326d50e5499453eaa939acbfba2b2be7b0e195a72c04d36bdb35feb107afb563. */
/* Attempt an opcode0x36 motion report only when signed modulo64
 * (now-last_emitted)>499us. now_low/high are the caller's timestamp, not a
 * fresh clock sample. Zero all26 packet bytes and snapshot configuration tag
 * into byte24, then build axes with advance_interpolation0. An all-zero report
 * returns without taking the TX mutex or advancing last_emitted.
 *
 * A NULL initial mutex, take result other than1, or UART-queue rejection rolls
 * back ONLY the four emitted signed16 axes into current pending axes, under
 * the motion lock with signed64 +/-0x40000000 saturation. Builder interpolation
 * state/segments are not rolled back. Take waits forever. After the send,
 * reload the current mutex and give it without a new NULL check; ignore status.
 * Accepted queueing stores now LOW then HIGH, with no delivery acknowledgement.
 * The HID metadata formatter also advances this shared clock before its outer
 * UART enqueue. The unlocked rate check is admission control, not a guaranteed
 * 500us deadline.
 */
void motion_flush_report(unsigned int current_time_us_low,unsigned int current_time_us_high)
{
    unsigned int last_emitted_low = MOTION_REPORT_LAST_EMITTED_US->low;
    unsigned int last_emitted_high = MOTION_REPORT_LAST_EMITTED_US->high;
    unsigned long long current_time_us = ((unsigned long long)current_time_us_high << 32) | current_time_us_low;
    unsigned long long last_emitted_us = ((unsigned long long)last_emitted_high << 32) | last_emitted_low;
    if ((long long)(current_time_us - last_emitted_us) <= 499) return;
    MotionReport output_report;
    memset(&output_report,0,26);
    output_report.tag = MOTION_WIRE_CONFIGURATION->tag;
    if (!motion_build_report(current_time_us_low,current_time_us_high,0,&output_report)) return;
    RtosQueue *transmit_mutex = MOTION_REPORT_TX_MUTEX;
    if (transmit_mutex != NULL && xQueueSemaphoreTake(transmit_mutex,0xffffffffU) == 1) {
        int report_was_queued = link_send_with_scratch(MOTION_REPORT_TX_SCRATCH,
            0x36,0,&output_report,26);
        RtosQueue *current_transmit_mutex = MOTION_REPORT_TX_MUTEX;
        (void)xQueueGenericSend(current_transmit_mutex,NULL,0,0);
        if (report_was_queued != 0) {
            MOTION_REPORT_LAST_EMITTED_US->low = current_time_us_low;
            MOTION_REPORT_LAST_EMITTED_US->high = current_time_us_high;
            return;
        }
    }
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
        short emitted_axis = output_report.axes[axis_index];
        unsigned int pending_axis_bits = MOTION_PENDING_AXES[axis_index];
        MOTION_PENDING_AXES[axis_index] = motion_pending_clamp((long long)(int)pending_axis_bits + emitted_axis);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
}

/* Native entry: 0x40387580. */
/* Original function-byte SHA-256:
 * 3f967e99a1d4346c63f5ffc5ccb199533d5d7284d0ef9473074b5029617b858b. */
/* Guard one motion-output drain against reentrant/concurrent drains.
 * Enter the pending-motion lock forever, ignoring enter status, and sample
 * the active BYTE once. A nonzero sample only releases the lock and returns;
 * it performs NO flag store. Otherwise set active1, release the lock, call
 * motion_drain_output outside the lock, reacquire forever, restore the
 * cached zero and release. There is no queue, wait-for-active-clear, retry,
 * status, cancellation or exception cleanup; actual draining is the callee.
 */
void motion_drain_output_guarded(void)
{
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned char previous_drain_active = MOTION_DRAIN_ACTIVE;
    if (previous_drain_active == 0) {
        MOTION_DRAIN_ACTIVE = 1;
        vPortExitCritical(&MOTION_PENDING_LOCK);
        motion_drain_output();
        (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
        MOTION_DRAIN_ACTIVE = previous_drain_active;
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
}

/* Native entry: 0x403875bc. */
/* Original function-byte SHA-256:
 * de210a098dea43cec3efc8b5f10dc37de93e201e0a170b68a79396fe30d4b08e. */
/* Advance the host's nominal1000us motion grid and rearm its one-shot
 * esp_timer. This is shared software-timer task work; requested deadlines do
 * not guarantee execution time and depend on dispatch and other callback work.
 * Sample now once for grid decisions/output timestamps. Under the motion lock,
 * configuration-ready AND endpoint!=0 admit the HID-activity deferral path.
 * Reconstruct the activity low32 timestamp in the current/previous clock epoch.
 * If it reaches grid_next-500us and differs from last handled activity, store
 * its LOW word, sample timer handle, then store HIGH. A NULL handle returns;
 * otherwise stop/rearm for original_now+500us with minimum requested20us and
 * return without advancing/draining/waking/flushing the grid.
 *
 * Otherwise snapshot USB frame base/period, lock and read current grid time.
 * An unset grid schedules now+1000us and one step. An overdue grid computes
 * signed(now-grid)/1000+1, caps signed-positive counts above4, and advances by
 * signed-low32(count)*1000; if still overdue, reset next to now+1000. Preserve
 * modulo64 arithmetic and the native low-WORD step count on extreme inputs.
 * Future grids perform no steps. A valid frame snapshot phase-corrects next:
 * signed remainder(next*1000-base_ns-phase_ns,period_ns), wrapped about signed
 * period/2, then correction=-phase/1000us limited to+/-20. No zero-period or
 * arithmetic-overflow guard is inserted. Store changed grid LOW then HIGH.
 *
 * Release the lock before timer/worker calls. For nonzero low-WORD step count,
 * rearm at next+50us, drain/wake once per step, flush using the ORIGINAL now,
 * and publish status0. The native do-loop runs once for a negative step count.
 * With no steps rearm at next+150us only. Timer handles are sampled afresh for
 * admission, stop and start; a later NULL is not checked. Rearm samples a fresh
 * clock and clamps the signed target-current delay to20us. All lock/timer
 * results are ignored; no busy wait, hardware timer or delivery guarantee.
 */
void motion_grid_timer_cb(void)
{
    unsigned long long sampled_time_us = (unsigned long long)esp_timer_get_time();
    unsigned int sampled_time_low = (unsigned int)sampled_time_us;
    unsigned int sampled_time_high = (unsigned int)(sampled_time_us >> 32);
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    int activity_deferral_enabled = MOTION_CONFIGURATION_READY != 0 &&
        MOTION_WIRE_CONFIGURATION->endpoint != 0;
    unsigned int sampled_grid_low = 0,sampled_grid_high = 0;
    if (activity_deferral_enabled) {
        sampled_grid_low = MOTION_GRID_NEXT_US->low;
        sampled_grid_high = MOTION_GRID_NEXT_US->high;
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
    if (activity_deferral_enabled) {
        unsigned int activity_time_low = hid_get_activity_time();
        if (activity_time_low != 0) {
            unsigned int activity_time_high = sampled_time_high - (sampled_time_low < activity_time_low);
            unsigned int handled_activity_low = MOTION_GRID_LAST_ACTIVITY_US->low;
            unsigned int handled_activity_high = MOTION_GRID_LAST_ACTIVITY_US->high;
            unsigned long long next_grid_us = ((unsigned long long)sampled_grid_high << 32) | sampled_grid_low;
            unsigned long long activity_time_us = ((unsigned long long)activity_time_high << 32) | activity_time_low;
            if (next_grid_us != 0 && (long long)activity_time_us >= (long long)(next_grid_us - 500ULL) &&
                (handled_activity_low != activity_time_low || handled_activity_high != activity_time_high)) {
                MOTION_GRID_LAST_ACTIVITY_US->low = activity_time_low;
                EspTimer *sampled_grid_timer = MOTION_GRID_TIMER;
                MOTION_GRID_LAST_ACTIVITY_US->high = activity_time_high;
                if (sampled_grid_timer != NULL) motion_grid_rearm_at(sampled_time_us + 500ULL);
                return;
            }
        }
    }
    long long frame_base_ns,frame_period_ns;
    int frame_timing_valid = host_get_frame_timing(&frame_base_ns,&frame_period_ns,NULL);
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned int next_grid_low = MOTION_GRID_NEXT_US->low;
    unsigned int next_grid_high = MOTION_GRID_NEXT_US->high;
    unsigned long long next_grid_us = ((unsigned long long)next_grid_high << 32) | next_grid_low;
    unsigned int step_count = 0;
    if (next_grid_us == 0) {
        next_grid_us = sampled_time_us + 1000ULL;
        MOTION_GRID_NEXT_US->low = (unsigned int)next_grid_us;
        MOTION_GRID_NEXT_US->high = (unsigned int)(next_grid_us >> 32);
        step_count = 1;
    } else if ((long long)next_grid_us <= (long long)sampled_time_us) {
        long long overdue_periods = motion_signed_divide((long long)(sampled_time_us - next_grid_us),1000);
        unsigned long long requested_steps_bits = (unsigned long long)overdue_periods + 1ULL;
        step_count = (long long)requested_steps_bits > 4 ? 4U : (unsigned int)requested_steps_bits;
        next_grid_us += (unsigned long long)((long long)(int)step_count * 1000LL);
        if ((long long)next_grid_us <= (long long)sampled_time_us) next_grid_us = sampled_time_us + 1000ULL;
        MOTION_GRID_NEXT_US->low = (unsigned int)next_grid_us;
        MOTION_GRID_NEXT_US->high = (unsigned int)(next_grid_us >> 32);
    }
    if (frame_timing_valid != 0) {
        unsigned int phase_offset_low = MOTION_GRID_PHASE_NS->low;
        unsigned int phase_offset_high = MOTION_GRID_PHASE_NS->high;
        unsigned long long phase_offset_ns = ((unsigned long long)phase_offset_high << 32) | phase_offset_low;
        long long wrapped_phase_ns = motion_signed_remainder(
            (long long)(next_grid_us * 1000ULL - (unsigned long long)frame_base_ns - phase_offset_ns),frame_period_ns);
        long long half_period_ns = frame_period_ns / 2;
        if (wrapped_phase_ns < -half_period_ns) wrapped_phase_ns = (long long)((unsigned long long)wrapped_phase_ns + (unsigned long long)frame_period_ns);
        else if (wrapped_phase_ns >= half_period_ns) wrapped_phase_ns = (long long)((unsigned long long)wrapped_phase_ns - (unsigned long long)frame_period_ns);
        long long phase_correction_us;
        if (wrapped_phase_ns < -20999) phase_correction_us = 20;
        else if (wrapped_phase_ns > 20999) phase_correction_us = -20;
        else phase_correction_us = motion_signed_divide(wrapped_phase_ns,-1000);
        next_grid_us += (unsigned long long)phase_correction_us;
        MOTION_GRID_NEXT_US->low = (unsigned int)next_grid_us;
        MOTION_GRID_NEXT_US->high = (unsigned int)(next_grid_us >> 32);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
    if (step_count == 0) {
        if (MOTION_GRID_TIMER != NULL) motion_grid_rearm_at(next_grid_us + 150ULL);
        return;
    }
    if (MOTION_GRID_TIMER != NULL) motion_grid_rearm_at(next_grid_us + 50ULL);
    unsigned int completed_steps = 0;
    do {
        ++completed_steps;
        motion_drain_output_guarded();
        motion_wake_worker();
    } while ((int)completed_steps < (int)step_count);
    motion_flush_report(sampled_time_low,sampled_time_high);
    motion_publish_status(0);
}

/* Native entry: 0x40387f0c. */
/* Original function-byte SHA-256:
 * 882a074fbb29454064278270b97a21bae4a0fe324fa29a6c232ca973e263dcd1. */
/* Format 26 bytes of host motion metadata for an admitted HID report.
 * endpoint_address uses its low8 bits; report_length uses its low16 bits.
 * source_time_us_low is the original report timestamp. report_payload is
 * borrowed; output_metadata must provide 26 writable bytes.
 * Under the motion lock snapshot readiness BYTE and all101 configuration bytes.
 * Readiness0, disabled/mismatched endpoint, nonmatching nonzero report ID, or
 * nonmatching nonzero configured report length returns0 without writing output.
 * Otherwise read four LSB-first signed fields using configured bit offsets,
 * widths and signed-axis bits. Invalid/unsigned/missing fields yield0 through
 * the extractor; their failures do not reject this report. report is borrowed,
 * metadata must provide26 writable bytes; no pointer/overlap checks are added.
 *
 * Sample time and lock again. A snapshot policy plus raw XY input clears the
 * interpolation reference; if its signed age exceeds policy*1000us, first reset
 * interpolation/time/segment/recent/context spans, retaining pending axes and
 * coefficient fractions. Independently sample live policy to exclude stale
 * interpolation/segments from context. Sum pending+interpolated and queued XY,
 * clamp to+/-INT_MAX, and cache nonzero axes/timestamps. A zero balance can use
 * its recent value only within the live filter window. Window0 supplies zero
 * context even for nonzero balance. Stores of cached recent/time values remain.
 * Normalize XY context to32767 scale with ceil(max_abs/32767), preserving a
 * nonzero component as+/-1; publish four context WORDs and live mapping mode.
 *
 * Mode1 projects XY along this context using dot/norm and the smaller signed
 * direction percentage. Only enabled bounds admit coupled adjustments; preserve
 * split quotient/remainder arithmetic and signed1/10000 fractions. Then scale
 * each nonzero XY by its sign percentage. Other modes and wheel/pan multiply
 * sign and same/opposite-context percentages. Zero factors produce a zero
 * candidate, identity factors/results skip bounds; changed candidates clamp
 * upper THEN lower and clear their sign fraction only if bounds alter them.
 * All products/fraction arithmetic retain native64/32 wrap and signed division.
 * Unlock before renderer calls. Bypass byte98 or low2 flags99, or unavailable
 * input program, select raw XY history. Otherwise use transformed XY history
 * and submit transformed signed16 X/Y when the original raw X/Y is nonzero.
 * History is gated by the snapshot selector at byte81.
 * Accepted signed16 input requeues only transformed excess and zeros base XY;
 * wheel/pan remain. Acceptance sets metadata byte25 bit0.
 *
 * Reconstruct the report timestamp epoch from a fresh clock. Optionally update
 * USB frame phase, rebase grid at source+1000us when source>=next-999us, and
 * drain/wake when source>=next-500us; a zero grid initializes and drains.
 * All grid/phase stores are LOW then HIGH, and draining occurs outside the lock.
 * No frame-period-zero guard or atomic64 access is invented.
 *
 * Sample emission time, zero26 output bytes, copy snapshot tag to24 and four
 * signed32 transformed base axes to0..15. Builder supplies additional signed16
 * axes at16..23 and advances interpolation only for original nonzero raw XY.
 * Publish status0. Return the INITIAL readiness BYTE (not necessarily1) iff
 * input was accepted, any base axis changed, or any additional axis is nonzero;
 * also store emission time LOW/HIGH in that case. Otherwise return0 with no
 * emission-clock store, although metadata/state/status have been processed.
 * This clock advances before the caller's UART enqueue and is not a delivery
 * acknowledgement. No report-byte rewrite, local transport call or rollback.
 */
unsigned int motion_prepare_hid_metadata(unsigned int endpoint_address,unsigned int source_time_us_low,
    const unsigned char *report_payload,unsigned int report_length,unsigned char *output_metadata)
{
    MotionWireConfiguration configuration_snapshot;
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    unsigned char initial_readiness = MOTION_CONFIGURATION_READY;
    memcpy(&configuration_snapshot,(const void *)MOTION_WIRE_CONFIGURATION,101);
    vPortExitCritical(&MOTION_PENDING_LOCK);
    endpoint_address &= 255U;
    report_length &= 65535U;
    if (initial_readiness == 0 || configuration_snapshot.endpoint == 0 || configuration_snapshot.endpoint != endpoint_address) return 0;
    if (configuration_snapshot.report_id != 0 &&
        (report_length == 0 || report_payload[0] != configuration_snapshot.report_id)) return 0;
    if (configuration_snapshot.report_length != 0 && configuration_snapshot.report_length != report_length) return 0;
    int transformed_axes[4],original_axes[4];
    for (unsigned int axis_index = 0; axis_index != 4; ++axis_index)
        transformed_axes[axis_index] = hid_extract_signed_field(report_payload,report_length,configuration_snapshot.bit_offsets[axis_index],
            configuration_snapshot.bit_widths[axis_index],(configuration_snapshot.signed_axes >> axis_index) & 1U);
    memcpy(original_axes,transformed_axes,16);
    int has_raw_xy = (original_axes[0] | original_axes[1]) != 0;
    unsigned long long sampled_time_us = (unsigned long long)esp_timer_get_time();
    (void)xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    motion_hid_expire_interpolation(configuration_snapshot.interpolation_policy,has_raw_xy,sampled_time_us);
    int direction_context[4];
    motion_hid_collect_context(sampled_time_us,direction_context);
    unsigned char mapping_mode = MOTION_MAPPING_MODE;
    MOTION_TRANSFORM->context_axes[0] = direction_context[0];
    MOTION_TRANSFORM->context_axes[1] = direction_context[1];
    int bounded_wheel_context = direction_context[2] < -32767 ? -32767 : direction_context[2] > 32767 ? 32767 : direction_context[2];
    int bounded_pan_context = direction_context[3] < -32767 ? -32767 : direction_context[3] > 32767 ? 32767 : direction_context[3];
    MOTION_TRANSFORM->context_axes[2] = bounded_wheel_context;
    MOTION_TRANSFORM->context_axes[3] = bounded_pan_context;
    MOTION_TRANSFORM->mapping_mode = mapping_mode;
    if (mapping_mode == 1) motion_hid_project_xy(transformed_axes,direction_context);
    transformed_axes[0] = motion_hid_scale_axis(transformed_axes[0],direction_context[0],0,mapping_mode == 1);
    transformed_axes[1] = motion_hid_scale_axis(transformed_axes[1],direction_context[1],1,mapping_mode == 1);
    transformed_axes[2] = motion_hid_scale_axis(transformed_axes[2],direction_context[2],2,0);
    transformed_axes[3] = motion_hid_scale_axis(transformed_axes[3],direction_context[3],3,0);
    vPortExitCritical(&MOTION_PENDING_LOCK);
    unsigned int input_was_accepted = 0;
    int input_program_is_ready = motion_input_program_ready();
    if (!input_program_is_ready || configuration_snapshot.input_bypass != 0 ||
        (configuration_snapshot.input_bypass_flags & 3U) != 0) {
        if (configuration_snapshot.program_selector != 0)
            motion_enqueue_input(source_time_us_low,motion_hid_short_clamp(original_axes[0]),
                motion_hid_short_clamp(original_axes[1]));
    } else {
        if (configuration_snapshot.program_selector != 0)
            motion_enqueue_input(source_time_us_low,motion_hid_short_clamp(transformed_axes[0]),
                motion_hid_short_clamp(transformed_axes[1]));
        if (has_raw_xy) {
            short submitted_x = motion_hid_short_clamp(transformed_axes[0]);
            short submitted_y = motion_hid_short_clamp(transformed_axes[1]);
            input_was_accepted = motion_submit_input(submitted_x,submitted_y);
            if (input_was_accepted != 0) motion_hid_requeue_excess(transformed_axes,submitted_x,submitted_y);
        }
    }
    motion_hid_update_grid(source_time_us_low);
    unsigned long long emission_time_us = (unsigned long long)esp_timer_get_time();
    MotionReport *output_report = (void *)output_metadata;
    memset(output_metadata,0,26);
    volatile unsigned char *volatile_metadata = output_metadata;
    volatile_metadata[24] = configuration_snapshot.tag;
    if (input_was_accepted != 0) {
        unsigned char metadata_flags = volatile_metadata[25];
        volatile_metadata[25] = metadata_flags | 1U;
    }
    memcpy(output_report->prefix,transformed_axes,16);
    (void)motion_build_report((unsigned int)emission_time_us,
        (unsigned int)(emission_time_us >> 32),has_raw_xy,output_report);
    int metadata_changed = input_was_accepted != 0;
    if (!metadata_changed) {
        const volatile unsigned char *metadata_bytes = output_metadata;
        for (unsigned int axis_index = 0; axis_index != 4; ++axis_index) {
            unsigned int base_byte1 = metadata_bytes[4U * axis_index + 1U];
            unsigned int base_byte0 = metadata_bytes[4U * axis_index];
            unsigned int base_byte2 = metadata_bytes[4U * axis_index + 2U];
            unsigned int base_byte3 = metadata_bytes[4U * axis_index + 3U];
            unsigned int base_axis_bits = base_byte0 | (base_byte1 << 8) | (base_byte2 << 16) | (base_byte3 << 24);
            if (base_axis_bits != (unsigned int)original_axes[axis_index]) { metadata_changed = 1; break; }
            unsigned int additional_axis_high = metadata_bytes[17U + 2U * axis_index];
            unsigned int additional_axis_low = metadata_bytes[16U + 2U * axis_index];
            if ((short)(additional_axis_low | (additional_axis_high << 8)) != 0) { metadata_changed = 1; break; }
        }
    }
    motion_publish_status(0);
    if (!metadata_changed) return 0;
    MOTION_REPORT_LAST_EMITTED_US->low = (unsigned int)emission_time_us;
    MOTION_REPORT_LAST_EMITTED_US->high = (unsigned int)(emission_time_us >> 32);
    return initial_readiness;
}
