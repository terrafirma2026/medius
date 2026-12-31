/* Medius v3.4.7 host — app/motion_filter.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not extra native firmware entries. Explicit
 * binary32 operations preserve the native evaluation order, signed zeros and
 * FPU handling of exceptional inputs. No algebraic reassociation or FMA. */
static __inline__ __attribute__((always_inline)) float motion_filter_add(float left,float right)
{
    float result;
    __asm__ volatile("add.s %0, %1, %2" : "=f"(result) : "f"(left),"f"(right));
    return result;
}

static __inline__ __attribute__((always_inline)) float motion_filter_subtract(float left,float right)
{
    float result;
    __asm__ volatile("sub.s %0, %1, %2" : "=f"(result) : "f"(left),"f"(right));
    return result;
}

static __inline__ __attribute__((always_inline)) float motion_filter_multiply(float left,float right)
{
    float result;
    __asm__ volatile("mul.s %0, %1, %2" : "=f"(result) : "f"(left),"f"(right));
    return result;
}

/* Reinterpret all32 binary32 bits without arithmetic or NaN quieting. */
static float motion_filter_float_from_bits(unsigned int float_bits)
{
    union MotionFilterInputFloatBits {unsigned int bits;float value;} representation = {.bits = float_bits};
    _Static_assert(sizeof(representation) == 4,"binary32 view size");
    _Static_assert(_Alignof(__typeof__(representation)) == 4,"binary32 view alignment");
    _Static_assert(__builtin_offsetof(__typeof__(representation),bits) == 0,"word view offset");
    _Static_assert(__builtin_offsetof(__typeof__(representation),value) == 0,"float view offset");
    return representation.value;
}

/* Reinterpret all32 binary32 bits without arithmetic or NaN quieting. */
static unsigned int motion_filter_float_to_bits(float float_value)
{
    union MotionFilterOutputFloatBits {unsigned int bits;float value;} representation = {.value = float_value};
    _Static_assert(sizeof(representation) == 4,"binary32 view size");
    _Static_assert(_Alignof(__typeof__(representation)) == 4,"binary32 view alignment");
    _Static_assert(__builtin_offsetof(__typeof__(representation),bits) == 0,"word view offset");
    _Static_assert(__builtin_offsetof(__typeof__(representation),value) == 0,"float view offset");
    return representation.bits;
}

/* Finish's dummy first-stage updates repeat the latest cumulative position,
 * not an additional motion input. Preserve count/history fields and narrow
 * native writes; caller publishes the exact cached sample-count increment. */
static void motion_filter_extend_cumulative_history(volatile MotionFilterState *filter_state,
    unsigned int latest_x_bits,unsigned int latest_y_bits,unsigned int history_count)
{
    filter_state->cumulative_latest.x_bits = latest_x_bits;
    filter_state->cumulative_latest.y_bits = latest_y_bits;
    if (history_count < 5U) {
        filter_state->cumulative_history[history_count].x_bits = latest_x_bits;
        unsigned int fresh_y_bits = filter_state->cumulative_latest.y_bits;
        filter_state->cumulative_history[history_count].y_bits = fresh_y_bits;
        filter_state->cumulative_history_count = history_count + 1U;
    } else {
        unsigned int x1 = filter_state->cumulative_history[1].x_bits;
        unsigned int y1 = filter_state->cumulative_history[1].y_bits;
        unsigned int x2 = filter_state->cumulative_history[2].x_bits;
        unsigned int y2 = filter_state->cumulative_history[2].y_bits;
        unsigned int x3 = filter_state->cumulative_history[3].x_bits;
        unsigned int y3 = filter_state->cumulative_history[3].y_bits;
        unsigned int x4 = filter_state->cumulative_history[4].x_bits;
        unsigned int y4 = filter_state->cumulative_history[4].y_bits;
        filter_state->cumulative_history[0].x_bits = x1;
        filter_state->cumulative_history[0].y_bits = y1;
        filter_state->cumulative_history[1].x_bits = x2;
        filter_state->cumulative_history[1].y_bits = y2;
        filter_state->cumulative_history[2].x_bits = x3;
        filter_state->cumulative_history[2].y_bits = y3;
        filter_state->cumulative_history[3].x_bits = x4;
        filter_state->cumulative_history[3].y_bits = y4;
        filter_state->cumulative_history[4].x_bits = latest_x_bits;
        filter_state->cumulative_history[4].y_bits = latest_y_bits;
    }
}

extern float motion_filter_divide(float numerator,float denominator) __asm__("__divsf3");

/* Native entry: 0x4037abac. */
/* Original function-byte SHA-256:
 * bbb6798c77adec05f0377f1431009bdb8d6c433e6f1c91d2ffaefcb78a8bf9d5. */
/* Average five interleaved binary32 XY positions. unused_word is ignored;
 * count_low/high are two WORDs, not an aligned64 argument. Exactly count3/high0
 * repeats the first position three times; count4/high0 repeats it twice. Every
 * other count, including0/1/2 or nonzero high, reads all five positions. No
 * pointer/count validation or internal history mutation. output receives X
 * before Y is read; input/output overlap therefore retains native effects.
 * Each multiply uses the exact binary32 0.2f. The explicit ADD.S ordering,
 * including initial+0 and operand order, preserves native rounding behavior.
 */
void motion_filter_average_five(const volatile MotionFilterVector position_history[5],
    unsigned int unused_word,unsigned int sample_count_low,unsigned int sample_count_high,
    volatile MotionFilterVector *output_position)
{
    (void)unused_word;
    float scaled_x0 = motion_filter_multiply(position_history[0].x,0.2f);
    float scaled_x1 = motion_filter_multiply(position_history[1].x,0.2f);
    float scaled_x2 = motion_filter_multiply(position_history[2].x,0.2f);
    float weighted_sum_x = motion_filter_add(scaled_x0,0.0f);
    if (sample_count_low == 3U && sample_count_high == 0) {
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x0);
        weighted_sum_x = motion_filter_add(scaled_x0,weighted_sum_x);
        weighted_sum_x = motion_filter_add(scaled_x1,weighted_sum_x);
        output_position->x = motion_filter_add(scaled_x2,weighted_sum_x);
        float scaled_y0 = motion_filter_multiply(position_history[0].y,0.2f);
        float scaled_y1 = motion_filter_multiply(position_history[1].y,0.2f);
        float weighted_sum_y = motion_filter_add(scaled_y0,0.0f);
        float scaled_y2 = motion_filter_multiply(position_history[2].y,0.2f);
        weighted_sum_y = motion_filter_add(weighted_sum_y,scaled_y0);
        weighted_sum_y = motion_filter_add(scaled_y0,weighted_sum_y);
        weighted_sum_y = motion_filter_add(scaled_y1,weighted_sum_y);
        output_position->y = motion_filter_add(scaled_y2,weighted_sum_y);
        return;
    }
    float scaled_x3 = motion_filter_multiply(position_history[3].x,0.2f);
    if (sample_count_low == 4U && sample_count_high == 0) {
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x0);
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x1);
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x2);
        output_position->x = motion_filter_add(weighted_sum_x,scaled_x3);
    } else {
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x1);
        float scaled_x4 = motion_filter_multiply(position_history[4].x,0.2f);
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x2);
        weighted_sum_x = motion_filter_add(weighted_sum_x,scaled_x3);
        output_position->x = motion_filter_add(scaled_x4,weighted_sum_x);
    }
    float raw_y0 = position_history[0].y;
    float raw_y2 = position_history[2].y;
    float scaled_y0 = motion_filter_multiply(raw_y0,0.2f);
    float raw_y3 = position_history[3].y;
    float raw_y1 = position_history[1].y;
    float scaled_y2 = motion_filter_multiply(raw_y2,0.2f);
    float scaled_y1 = motion_filter_multiply(raw_y1,0.2f);
    float weighted_sum_y = motion_filter_add(scaled_y0,0.0f);
    float scaled_y3 = motion_filter_multiply(raw_y3,0.2f);
    if (sample_count_low == 4U && sample_count_high == 0) {
        weighted_sum_y = motion_filter_add(weighted_sum_y,scaled_y0);
        weighted_sum_y = motion_filter_add(scaled_y1,weighted_sum_y);
        weighted_sum_y = motion_filter_add(scaled_y2,weighted_sum_y);
        output_position->y = motion_filter_add(weighted_sum_y,scaled_y3);
    } else {
        weighted_sum_y = motion_filter_add(scaled_y1,weighted_sum_y);
        float scaled_y4 = motion_filter_multiply(position_history[4].y,0.2f);
        weighted_sum_y = motion_filter_add(scaled_y2,weighted_sum_y);
        weighted_sum_y = motion_filter_add(weighted_sum_y,scaled_y3);
        output_position->y = motion_filter_add(scaled_y4,weighted_sum_y);
    }
}

/* Native entry: 0x4037ac88. */
/* Original function-byte SHA-256:
 * 95e0b061b830698d467bdb39c7cc8ebb6b22522ef8c4e3b15957cb7dceb371df. */
/* Feed the second five-position average and emit its difference from the
 * previous result. No pointer/sealed/mode checks: callers own valid serialized
 * state/input/output. Read averaged sample count LOW then HIGH; an initially
 * zero pair copies input into averaged_initial. Copy latest and append/shift
 * its five-position history using raw32 views, preserving sample bit patterns.
 * Increment/publish count LOW/HIGH modulo64. Counts0/1/2 with HIGH0 return0 with
 * output untouched; all other counts run average_five. First result emits that
 * position, later ones emit signed binary32 differences, X before Y.
 *
 * Read output-count LOW/HIGH before writing output Y; then store previous Y,
 * previous-valid BYTE1, output-count LOW/HIGH. Return1 for emitted output,0
 * for warm-up only. Mode changes, time, locks, atomic64 accesses, zero filling,
 * rejection of NaN/infinity and transport are not supplied here. State/input/
 * output aliases retain explicit native reads/writes rather than a no-alias
 * assumption. Counters wrap; a full wrap can re-enter initialization/warm-up.
 */
int motion_filter_difference(volatile MotionFilterState *filter_state,
    const volatile MotionFilterVector *input_position,volatile MotionFilterVector *output_delta)
{
    unsigned int sample_count_low = filter_state->averaged_samples.low;
    unsigned int sample_count_high = filter_state->averaged_samples.high;
    if ((sample_count_low | sample_count_high) == 0) {
        filter_state->averaged_initial.x_bits = input_position->x_bits;
        filter_state->averaged_initial.y_bits = input_position->y_bits;
    }
    unsigned int input_x_bits = input_position->x_bits;
    unsigned int history_count = filter_state->averaged_history_count;
    filter_state->averaged_latest.x_bits = input_x_bits;
    filter_state->averaged_latest.y_bits = input_position->y_bits;
    if (history_count < 5U) {
        filter_state->averaged_history[history_count].x_bits = input_position->x_bits;
        filter_state->averaged_history[history_count].y_bits = input_position->y_bits;
        filter_state->averaged_history_count = history_count + 1U;
    } else {
        unsigned int x1 = filter_state->averaged_history[1].x_bits;
        unsigned int y4 = filter_state->averaged_history[4].y_bits;
        filter_state->averaged_history[0].x_bits = x1;
        unsigned int x2 = filter_state->averaged_history[2].x_bits;
        unsigned int y2 = filter_state->averaged_history[2].y_bits;
        unsigned int x3 = filter_state->averaged_history[3].x_bits;
        unsigned int y3 = filter_state->averaged_history[3].y_bits;
        unsigned int x4 = filter_state->averaged_history[4].x_bits;
        unsigned int y1 = filter_state->averaged_history[1].y_bits;
        filter_state->averaged_history[1].x_bits = x2;
        filter_state->averaged_history[0].y_bits = y1;
        filter_state->averaged_history[1].y_bits = y2;
        filter_state->averaged_history[2].x_bits = x3;
        filter_state->averaged_history[2].y_bits = y3;
        filter_state->averaged_history[3].x_bits = x4;
        filter_state->averaged_history[3].y_bits = y4;
        filter_state->averaged_history[4].x_bits = input_position->x_bits;
        filter_state->averaged_history[4].y_bits = input_position->y_bits;
    }
    ++sample_count_low;
    sample_count_high += sample_count_low == 0;
    filter_state->averaged_samples.low = sample_count_low;
    filter_state->averaged_samples.high = sample_count_high;
    if (sample_count_high == 0 && sample_count_low < 3U) return 0;
    MotionFilterVector averaged_position;
    motion_filter_average_five(filter_state->averaged_history,0,sample_count_low,sample_count_high,&averaged_position);
    unsigned char has_previous_output = filter_state->has_previous;
    float mean_y = averaged_position.y;
    float mean_x = averaged_position.x;
    float delta_y;
    if (has_previous_output == 0) {
        output_delta->x = mean_x;
        filter_state->previous.x = mean_x;
        delta_y = mean_y;
    } else {
        float previous_x = filter_state->previous.x;
        output_delta->x = motion_filter_subtract(mean_x,previous_x);
        filter_state->previous.x = mean_x;
        float previous_y = filter_state->previous.y;
        delta_y = motion_filter_subtract(mean_y,previous_y);
    }
    unsigned int output_count_low = filter_state->output_samples.low;
    unsigned int output_count_high = filter_state->output_samples.high;
    ++output_count_low;
    output_count_high += output_count_low == 0;
    output_delta->y = delta_y;
    filter_state->previous.y = mean_y;
    filter_state->has_previous = 1;
    filter_state->output_samples.low = output_count_low;
    filter_state->output_samples.high = output_count_high;
    return 1;
}

/* Native entry: 0x4037ad70. */
/* Original function-byte SHA-256:
 * ecdb61f9ced14e4516e76752b7d3265f3debca8449ee319d87b4b9194ab945af. */
/* Feed one binary32 XY motion sample. NULL state/output or an already sealed
 * state returns0 without mutation. Otherwise increment the two-WORD input
 * counter modulo64. A nonzero weighted_mode selects newest-first weights
 *9,8,7,6,5,4,3,2,1 divided by45, even during history warm-up: it emits1 on
 * every input and increments output count before computing/writing outputs.
 * weighted_count advances only while <=8; arbitrary larger values use all9.
 * X uses cached old history; Y is read afresh after output X, retaining alias
 * effects. Division is the original ROM binary32 helper, not reciprocal/FMA.
 * ADD.S operand order, including +0 and the doubled weight2 term, is explicit.
 *
 * Mode0 integrates input into a cumulative position, feeds a five-position
 * average, then another five-position average and differences its outputs.
 * Counts1/2 in either stage warm up without writing output; normal zero-reset
 * mode0 emits first on input5. First emitted difference is the position itself.
 * Both stages repeat their first sample during averaging at counts3/4. State
 * and history persist across mode changes. Counters can wrap back through
 * initialization/warm-up. No bounds validation, NaN rejection, normalization
 * of partial weighted history, lock or mode-switch reset is supplied here.
 */
int motion_filter_step(volatile MotionFilterState *filter_state,
    float input_x,float input_y,float output_xy[2])
{
    if (filter_state == NULL || output_xy == NULL) return 0;
    if (filter_state->sealed != 0) return 0;
    volatile MotionFilterVector *output_delta = (volatile MotionFilterVector *)output_xy;
    unsigned int input_count_low = filter_state->input_samples.low;
    unsigned int input_count_high = filter_state->input_samples.high;
    ++input_count_low;
    unsigned char weighted_mode = filter_state->weighted_mode;
    input_count_high += input_count_low == 0;
    if (weighted_mode != 0) {
        unsigned int output_count_low = filter_state->output_samples.low;
        unsigned int output_count_high = filter_state->output_samples.high;
        ++output_count_low;
        output_count_high += output_count_low == 0;
        unsigned int old_y5 = filter_state->weighted_history[5].y_bits;
        unsigned int old_x7_bits = filter_state->weighted_history[7].x_bits;
        unsigned int old_y7 = filter_state->weighted_history[7].y_bits;
        float old_x6 = filter_state->weighted_history[6].x;
        unsigned int old_y6 = filter_state->weighted_history[6].y_bits;
        float old_x5 = filter_state->weighted_history[5].x;
        float old_x4 = filter_state->weighted_history[4].x;
        unsigned int old_y4 = filter_state->weighted_history[4].y_bits;
        float old_x3 = filter_state->weighted_history[3].x;
        unsigned int old_y3 = filter_state->weighted_history[3].y_bits;
        float old_x2 = filter_state->weighted_history[2].x;
        unsigned int old_y2 = filter_state->weighted_history[2].y_bits;
        float old_x1 = filter_state->weighted_history[1].x;
        filter_state->input_samples.low = input_count_low;
        filter_state->weighted_history[6].y_bits = old_y5;
        filter_state->input_samples.high = input_count_high;
        filter_state->output_samples.low = output_count_low;
        filter_state->output_samples.high = output_count_high;
        filter_state->weighted_history[8].x_bits = old_x7_bits;
        filter_state->weighted_history[8].y_bits = old_y7;
        filter_state->weighted_history[7].x = old_x6;
        filter_state->weighted_history[7].y_bits = old_y6;
        filter_state->weighted_history[6].x = old_x5;
        filter_state->weighted_history[5].x = old_x4;
        filter_state->weighted_history[5].y_bits = old_y4;
        filter_state->weighted_history[4].x = old_x3;
        filter_state->weighted_history[4].y_bits = old_y3;
        filter_state->weighted_history[3].x = old_x2;
        filter_state->weighted_history[3].y_bits = old_y2;
        filter_state->weighted_history[2].x = old_x1;
        unsigned int old_y1 = filter_state->weighted_history[1].y_bits;
        unsigned int old_y0 = filter_state->weighted_history[0].y_bits;
        float old_x0 = filter_state->weighted_history[0].x;
        unsigned int history_count = filter_state->weighted_count;
        filter_state->weighted_history[1].y_bits = old_y0;
        filter_state->weighted_history[2].y_bits = old_y1;
        filter_state->weighted_history[1].x = old_x0;
        filter_state->weighted_history[0].x = input_x;
        filter_state->weighted_history[0].y = input_y;
        if (history_count <= 8U) filter_state->weighted_count = ++history_count;

        float weighted_sum_x = motion_filter_add(motion_filter_multiply(input_x,9.0f),0.0f);
        if (history_count != 1U) {
            weighted_sum_x = motion_filter_add(motion_filter_multiply(old_x0,8.0f),weighted_sum_x);
            if (history_count != 2U) {
                weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_multiply(old_x1,7.0f));
                if (history_count != 3U) {
                    weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_multiply(old_x2,6.0f));
                    if (history_count != 4U) {
                        weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_multiply(old_x3,5.0f));
                        if (history_count != 5U) {
                            weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_multiply(old_x4,4.0f));
                            if (history_count != 6U) {
                                weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_multiply(old_x5,3.0f));
                                if (history_count != 7U) {
                                    weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_add(old_x6,old_x6));
                                    if (history_count != 8U) weighted_sum_x = motion_filter_add(weighted_sum_x,motion_filter_float_from_bits(old_x7_bits));
                                }
                            }
                        }
                    }
                }
            }
        }
        output_delta->x_bits = motion_filter_float_to_bits(motion_filter_divide(weighted_sum_x,45.0f));

        float weighted_sum_y = motion_filter_add(motion_filter_multiply(filter_state->weighted_history[0].y,9.0f),0.0f);
        if (history_count != 1U) {
            weighted_sum_y = motion_filter_add(motion_filter_multiply(filter_state->weighted_history[1].y,8.0f),weighted_sum_y);
            if (history_count != 2U) {
                float weighted_y_term = motion_filter_multiply(filter_state->weighted_history[2].y,7.0f);
                weighted_sum_y = history_count > 8U ? motion_filter_add(weighted_y_term,weighted_sum_y) : motion_filter_add(weighted_sum_y,weighted_y_term);
                if (history_count != 3U) {
                    weighted_sum_y = motion_filter_add(weighted_sum_y,motion_filter_multiply(filter_state->weighted_history[3].y,6.0f));
                    if (history_count != 4U) {
                        weighted_sum_y = motion_filter_add(weighted_sum_y,motion_filter_multiply(filter_state->weighted_history[4].y,5.0f));
                        if (history_count != 5U) {
                            weighted_sum_y = motion_filter_add(weighted_sum_y,motion_filter_multiply(filter_state->weighted_history[5].y,4.0f));
                            if (history_count != 6U) {
                                weighted_sum_y = motion_filter_add(weighted_sum_y,motion_filter_multiply(filter_state->weighted_history[6].y,3.0f));
                                if (history_count != 7U) {
                                    float weight_two_y = filter_state->weighted_history[7].y;
                                    weighted_sum_y = motion_filter_add(weighted_sum_y,motion_filter_add(weight_two_y,weight_two_y));
                                    if (history_count != 8U) weighted_sum_y = motion_filter_add(weighted_sum_y,filter_state->weighted_history[8].y);
                                }
                            }
                        }
                    }
                }
            }
        }
        output_delta->y_bits = motion_filter_float_to_bits(motion_filter_divide(weighted_sum_y,45.0f));
        return 1;
    }

    float previous_x = filter_state->cumulative.x;
    unsigned int cumulative_count_low = filter_state->cumulative_samples.low;
    float cumulative_x = motion_filter_add(input_x,previous_x);
    float previous_y = filter_state->cumulative.y;
    unsigned int cumulative_count_high = filter_state->cumulative_samples.high;
    float cumulative_y = motion_filter_add(input_y,previous_y);
    filter_state->input_samples.low = input_count_low;
    filter_state->cumulative.x = cumulative_x;
    filter_state->input_samples.high = input_count_high;
    filter_state->cumulative.y = cumulative_y;
    if ((cumulative_count_low | cumulative_count_high) == 0) {
        filter_state->cumulative_initial.x = cumulative_x;
        filter_state->cumulative_initial.y = cumulative_y;
    }
    unsigned int history_count = filter_state->cumulative_history_count;
    filter_state->cumulative_latest.x = cumulative_x;
    filter_state->cumulative_latest.y = cumulative_y;
    if (history_count < 5U) {
        filter_state->cumulative_history[history_count].x = cumulative_x;
        filter_state->cumulative_history[history_count].y = cumulative_y;
        filter_state->cumulative_history_count = history_count + 1U;
    } else {
        unsigned int x1 = filter_state->cumulative_history[1].x_bits;
        unsigned int y1 = filter_state->cumulative_history[1].y_bits;
        unsigned int x2 = filter_state->cumulative_history[2].x_bits;
        unsigned int y2 = filter_state->cumulative_history[2].y_bits;
        unsigned int x3 = filter_state->cumulative_history[3].x_bits;
        unsigned int y3 = filter_state->cumulative_history[3].y_bits;
        unsigned int x4 = filter_state->cumulative_history[4].x_bits;
        unsigned int y4 = filter_state->cumulative_history[4].y_bits;
        filter_state->cumulative_history[0].x_bits = x1;
        filter_state->cumulative_history[0].y_bits = y1;
        filter_state->cumulative_history[1].x_bits = x2;
        filter_state->cumulative_history[1].y_bits = y2;
        filter_state->cumulative_history[2].x_bits = x3;
        filter_state->cumulative_history[2].y_bits = y3;
        filter_state->cumulative_history[3].x_bits = x4;
        filter_state->cumulative_history[3].y_bits = y4;
        filter_state->cumulative_history[4].x = cumulative_x;
        filter_state->cumulative_history[4].y = cumulative_y;
    }
    ++cumulative_count_low;
    cumulative_count_high += cumulative_count_low == 0;
    filter_state->cumulative_samples.low = cumulative_count_low;
    filter_state->cumulative_samples.high = cumulative_count_high;
    if (cumulative_count_high == 0 && cumulative_count_low < 3U) return 0;
    MotionFilterVector averaged_position;
    motion_filter_average_five(filter_state->cumulative_history,0,cumulative_count_low,cumulative_count_high,&averaged_position);
    return motion_filter_difference(filter_state,&averaged_position,output_delta);
}

/* Native entry: 0x4200e3f8. */
/* Original function-byte SHA-256:
 * 4dfb16ce35192b4f6252346103179d53c9cc43a71813187ccd645dccb53a32ec. */
/* Seal and drain the motion filter into up to four XY output pairs (eight
 * float WORDs). NULL state/output or an already sealed state returns-1 before
 * mutation. Cache input count LOW/HIGH and set sealed BYTE1 even for empty
 * input or a later error. Empty input returns0. Weighted mode produces no
 * delayed samples: return0 only when output count equals the saved input
 * count, otherwise-1. No unseal, rollback, clearing or retry is performed.
 *
 * Mode0 repeats the latest cumulative position twice through stage1, then
 * repeats averaged_latest twice through stage2. Each emitted pair is copied
 * to output in X/Y raw32 order; return the number copied only when final
 * output count matches saved input count. Otherwise return-1 with all earlier
 * writes/state advances retained. Stage1 counts are original_count+1/+2,
 * modulo64, not fresh counter reads after an output alias. If the original
 * first-stage history was full, the second update remains a shift even if
 * an intervening output changed its count. Latest positions are reloaded
 * after those writes. Stage2 receives a pointer into the state itself.
 *
 * Final stage2 drains check the four-pair capacity AFTER advancing stage2;
 * an overflow error retains that advance and previous outputs. The original
 * output index is narrowed to16 bits. Output capacity is a caller contract,
 * not a length parameter. Concurrent use is not serialized here. Counters,
 * NaN/infinite samples and caller state/output overlap are not sanitized.
 */
int motion_filter_finish(volatile MotionFilterState *filter_state,float output_xy[8])
{
    if (filter_state == NULL || output_xy == NULL) return -1;
    if (filter_state->sealed != 0) return -1;
    volatile MotionFilterVector *output_deltas = (volatile MotionFilterVector *)output_xy;
    unsigned int input_count_low = filter_state->input_samples.low;
    unsigned int input_count_high = filter_state->input_samples.high;
    filter_state->sealed = 1;
    if ((input_count_low | input_count_high) == 0) return 0;
    if (filter_state->weighted_mode != 0) {
        unsigned int output_count_low = filter_state->output_samples.low;
        unsigned int output_count_high = filter_state->output_samples.high;
        return output_count_low == input_count_low && output_count_high == input_count_high ? 0 : -1;
    }

    unsigned int original_count_low = filter_state->cumulative_samples.low;
    unsigned int original_count_high = filter_state->cumulative_samples.high;
    unsigned int latest_x_bits = filter_state->cumulative_latest.x_bits;
    unsigned int latest_y_bits = filter_state->cumulative_latest.y_bits;
    if ((original_count_low | original_count_high) == 0) {
        filter_state->cumulative_initial.x_bits = latest_x_bits;
        filter_state->cumulative_initial.y_bits = latest_y_bits;
    }
    unsigned int initial_history_count = filter_state->cumulative_history_count;
    unsigned int written_pairs = 0;
    MotionFilterVector drained_delta = {.x_bits = 0,.y_bits = 0};
    for (unsigned int drain_index = 1;drain_index <= 2U;++drain_index) {
        unsigned int history_count = initial_history_count;
        if (drain_index == 2U) {
            latest_x_bits = filter_state->cumulative_latest.x_bits;
            latest_y_bits = filter_state->cumulative_latest.y_bits;
            /* A full64-bit wrap on the first dummy re-enters the native
             * first-position initialization before the second dummy. */
            if (original_count_low == 0xffffffffU && original_count_high == 0xffffffffU) {
                filter_state->cumulative_initial.x_bits = latest_x_bits;
                filter_state->cumulative_initial.y_bits = latest_y_bits;
            }
            if (initial_history_count < 5U) history_count = filter_state->cumulative_history_count;
        }
        motion_filter_extend_cumulative_history(filter_state,latest_x_bits,latest_y_bits,history_count);
        unsigned int cumulative_count_low = original_count_low + drain_index;
        unsigned int cumulative_count_high = original_count_high + (cumulative_count_low < drain_index);
        filter_state->cumulative_samples.low = cumulative_count_low;
        filter_state->cumulative_samples.high = cumulative_count_high;
        if (cumulative_count_high != 0 || cumulative_count_low >= 3U) {
            MotionFilterVector averaged_position;
            motion_filter_average_five(filter_state->cumulative_history,0,cumulative_count_low,cumulative_count_high,&averaged_position);
            if (motion_filter_difference(filter_state,&averaged_position,&drained_delta) != 0) {
                output_deltas[(unsigned short)written_pairs].x_bits = drained_delta.x_bits;
                output_deltas[(unsigned short)written_pairs].y_bits = drained_delta.y_bits;
                ++written_pairs;
            }
        }
    }
    for (unsigned int drain_index = 0;drain_index < 2U;++drain_index) {
        if (motion_filter_difference(filter_state,&filter_state->averaged_latest,&drained_delta) != 0) {
            if (written_pairs >= 4U) return -1;
            output_deltas[(unsigned short)written_pairs].x_bits = drained_delta.x_bits;
            output_deltas[(unsigned short)written_pairs].y_bits = drained_delta.y_bits;
            ++written_pairs;
        }
    }
    if (filter_state->output_samples.low != input_count_low) return -1;
    if (filter_state->output_samples.high != input_count_high) return -1;
    return (int)written_pairs;
}
