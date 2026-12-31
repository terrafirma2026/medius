/* Medius v3.4.7 host application sample processing. */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * Explicit binary32 operations/conversions retain native rounding, NaN and
 * signed-zero behavior rather than Ghidra's invalid C float/integer casts. */
extern float sample_divide(float numerator,float denominator) __asm__("__divsf3");

/* Add two binary32 values with native ADD.S rounding and operand order. */
static __inline__ __attribute__((always_inline)) float sample_add(float left,float right)
{float result;__asm__ volatile("add.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
/* Subtract two binary32 values with native SUB.S behavior. */
static __inline__ __attribute__((always_inline)) float sample_subtract(float left,float right)
{float result;__asm__ volatile("sub.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
/* Multiply two binary32 values with native MUL.S behavior; never fuse the result. */
static __inline__ __attribute__((always_inline)) float sample_multiply(float left,float right)
{float result;__asm__ volatile("mul.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
/* Use NEG.S to preserve the native floating-point sign operation. */
static __inline__ __attribute__((always_inline)) float sample_negate(float value)
{float result;__asm__ volatile("neg.s %0, %1":"=f"(result):"f"(value));return result;}
/* Convert one signed native WORD to binary32 with FLOAT.S scale zero. */
static __inline__ __attribute__((always_inline)) float sample_float_signed(int value)
{float result;__asm__ volatile("float.s %0, %1, 0":"=f"(result):"a"(value));return result;}
/* Convert one unsigned native WORD to binary32 with UFLOAT.S scale zero. */
static __inline__ __attribute__((always_inline)) float sample_float_unsigned(unsigned int value)
{float result;__asm__ volatile("ufloat.s %0, %1, 0":"=f"(result):"a"(value));return result;}

/* Round at Q8 scale, convert the integer back to float, saturate to signed16, then truncate. */
static __inline__ __attribute__((always_inline)) short sample_quantize_q8(float value)
{
    int rounded;
    __asm__ volatile("round.s %0, %1, 8":"=a"(rounded):"f"(value));
    float converted = sample_float_signed(rounded);
    if (converted < -32768.0f) return -32768;
    if (32767.0f < converted) return 32767;
    int narrowed;
    __asm__ volatile("trunc.s %0, %1, 0":"=a"(narrowed):"f"(converted));
    return (short)narrowed;
}

/* Clamp with ordered comparisons; an unordered NaN passes through unchanged. */
static float sample_clamp(float value,float lower,float upper)
{
    if (value < lower) return lower;
    if (upper < value) return upper;
    return value; /* Ordered comparisons leave NaN for native ROUND.S. */
}

/* Accumulate seven DFT bins and advance their phases in the original access
 * order. Repeated coefficient reads are deliberate. The previous-magnitude
 * store and alternating accumulator are interleaved with the native bins. */
static void sample_accumulate_spectrum(volatile MotionProcessingState *state,
    float magnitude,float unsigned_magnitude,unsigned short previous_magnitude,
    unsigned int previous_samples,unsigned int nonzero_count,
    float *nonzero_samples,float *total_samples)
{
    float phase_real_0 = state->spectral_phase_real[0];
    float rotation_real_0 = state->rotation_real[0];
    float phase_imaginary_0 = state->spectral_phase_imaginary[0];
    float phase_real_product_0 = sample_multiply(rotation_real_0,phase_real_0);
    float phase_imaginary_1 = state->spectral_phase_imaginary[1];
    float rotation_imaginary_0 = state->rotation_imaginary[0];
    float spectrum_real_increment_0 = sample_multiply(magnitude,phase_real_0);
    float phase_imaginary_product_0 = sample_multiply(rotation_imaginary_0,phase_imaginary_0);
    float phase_real_imaginary_product_0 = sample_multiply(rotation_imaginary_0,phase_real_0);
    float spectrum_imaginary_increment_1 = sample_multiply(phase_imaginary_1,magnitude);
    float phase_real_1 = state->spectral_phase_real[1];
    float rotation_real_1 = state->rotation_real[1];
    float rotation_imaginary_1 = state->rotation_imaginary[1];
    float phase_real_2 = state->spectral_phase_real[2];
    float phase_real_product_1 = sample_multiply(rotation_real_1,phase_real_1);
    float spectrum_imaginary_increment_0 = sample_multiply(magnitude,phase_imaginary_0);
    float phase_imaginary_real_product_0 = sample_multiply(rotation_real_0,phase_imaginary_0);
    float phase_imaginary_product_1 = sample_multiply(rotation_imaginary_1,phase_imaginary_1);
    float spectrum_real_increment_1 = sample_multiply(phase_real_1,magnitude);
    float phase_real_imaginary_product_1 = sample_multiply(rotation_imaginary_1,phase_real_1);
    float rotation_real_2 = state->rotation_real[2];
    float rotation_imaginary_2 = state->rotation_imaginary[2];
    float phase_real_product_2 = sample_multiply(phase_real_2,rotation_real_2);
    float phase_imaginary_2 = state->spectral_phase_imaginary[2];
    float spectrum_real_increment_2 = sample_multiply(magnitude,phase_real_2);
    float phase_real_imaginary_product_2 = sample_multiply(phase_real_2,rotation_imaginary_2);
    float rotation_imaginary_2_reload_1 = state->rotation_imaginary[2];
    float rotation_real_2_reload_1 = state->rotation_real[2];
    float phase_imaginary_real_product_1 = sample_multiply(rotation_real_1,phase_imaginary_1);
    float phase_imaginary_product_2 = sample_multiply(phase_imaginary_2,rotation_imaginary_2_reload_1);
    float spectrum_imaginary_increment_2 = sample_multiply(magnitude,phase_imaginary_2);
    float phase_imaginary_real_product_2 = sample_multiply(phase_imaginary_2,rotation_real_2_reload_1);
    float old_spectrum_real_0 = state->statistics.spectrum_real[0];
    float next_phase_imaginary_0 = sample_add(phase_imaginary_real_product_0,phase_real_imaginary_product_0);
    float next_spectrum_real_0 = sample_add(spectrum_real_increment_0,old_spectrum_real_0);
    float old_spectrum_imaginary_0 = state->statistics.spectrum_imaginary[0];
    float old_spectrum_real_1 = state->statistics.spectrum_real[1];
    float next_spectrum_imaginary_0 = sample_add(spectrum_imaginary_increment_0,old_spectrum_imaginary_0);
    float next_spectrum_real_1 = sample_add(spectrum_real_increment_1,old_spectrum_real_1);
    float next_phase_real_0 = sample_subtract(phase_real_product_0,phase_imaginary_product_0);
    float old_spectrum_imaginary_1 = state->statistics.spectrum_imaginary[1];
    float next_phase_imaginary_1 = sample_add(phase_real_imaginary_product_1,phase_imaginary_real_product_1);
    float next_spectrum_imaginary_1 = sample_add(spectrum_imaginary_increment_1,old_spectrum_imaginary_1);
    float old_spectrum_real_2 = state->statistics.spectrum_real[2];
    float next_spectrum_real_2 = sample_add(old_spectrum_real_2,spectrum_real_increment_2);
    float next_phase_real_1 = sample_subtract(phase_real_product_1,phase_imaginary_product_1);
    float old_spectrum_imaginary_2 = state->statistics.spectrum_imaginary[2];
    state->statistics.previous_magnitude = previous_magnitude;
    state->statistics.spectrum_real[0] = next_spectrum_real_0;
    state->statistics.spectrum_imaginary[0] = next_spectrum_imaginary_0;
    float next_spectrum_imaginary_2 = sample_add(old_spectrum_imaginary_2,spectrum_imaginary_increment_2);
    float next_phase_real_2 = sample_subtract(phase_real_product_2,phase_imaginary_product_2);
    float next_phase_imaginary_2 = sample_add(phase_real_imaginary_product_2,phase_imaginary_real_product_2);
    float phase_real_3 = state->spectral_phase_real[3];
    state->spectral_phase_real[0] = next_phase_real_0;
    state->statistics.spectrum_imaginary[1] = next_spectrum_imaginary_1;
    float rotation_real_3 = state->rotation_real[3];
    state->statistics.spectrum_real[1] = next_spectrum_real_1;
    float phase_real_product_3 = sample_multiply(phase_real_3,rotation_real_3);
    float rotation_imaginary_3 = state->rotation_imaginary[3];
    state->spectral_phase_real[1] = next_phase_real_1;
    float phase_imaginary_3 = state->spectral_phase_imaginary[3];
    state->spectral_phase_imaginary[0] = next_phase_imaginary_0;
    float spectrum_imaginary_increment_3 = sample_multiply(magnitude,phase_imaginary_3);
    float phase_imaginary_4 = state->spectral_phase_imaginary[4];
    float phase_imaginary_real_product_3 = sample_multiply(phase_imaginary_3,rotation_real_3);
    state->statistics.spectrum_real[2] = next_spectrum_real_2;
    state->statistics.spectrum_imaginary[2] = next_spectrum_imaginary_2;
    float rotation_imaginary_4 = state->rotation_imaginary[4];
    float phase_imaginary_product_3 = sample_multiply(phase_imaginary_3,rotation_imaginary_3);
    state->spectral_phase_real[2] = next_phase_real_2;
    float rotation_real_4 = state->rotation_real[4];
    float phase_real_4 = state->spectral_phase_real[4];
    float phase_real_imaginary_product_3 = sample_multiply(phase_real_3,rotation_imaginary_3);
    float phase_real_product_4 = sample_multiply(phase_real_4,rotation_real_4);
    float spectrum_real_increment_4 = sample_multiply(magnitude,phase_real_4);
    float phase_real_imaginary_product_4 = sample_multiply(phase_real_4,rotation_imaginary_4);
    float phase_imaginary_product_4 = sample_multiply(phase_imaginary_4,rotation_imaginary_4);
    float rotation_real_4_reload_1 = state->rotation_real[4];
    float phase_real_5 = state->spectral_phase_real[5];
    float spectrum_real_increment_3 = sample_multiply(magnitude,phase_real_3);
    float spectrum_imaginary_increment_4 = sample_multiply(magnitude,phase_imaginary_4);
    float phase_imaginary_real_product_4 = sample_multiply(phase_imaginary_4,rotation_real_4_reload_1);
    float rotation_real_5 = state->rotation_real[5];
    float phase_real_product_5 = sample_multiply(phase_real_5,rotation_real_5);
    state->spectral_phase_imaginary[1] = next_phase_imaginary_1;
    state->spectral_phase_imaginary[2] = next_phase_imaginary_2;
    float phase_imaginary_5 = state->spectral_phase_imaginary[5];
    float rotation_imaginary_5 = state->rotation_imaginary[5];
    float phase_real_6 = state->spectral_phase_real[6];
    float rotation_imaginary_5_reload_1 = state->rotation_imaginary[5];
    float spectrum_real_increment_5 = sample_multiply(magnitude,phase_real_5);
    float phase_real_imaginary_product_5 = sample_multiply(phase_real_5,rotation_imaginary_5);
    float rotation_real_5_reload_1 = state->rotation_real[5];
    float phase_imaginary_product_5 = sample_multiply(phase_imaginary_5,rotation_imaginary_5_reload_1);
    float spectrum_imaginary_increment_5 = sample_multiply(magnitude,phase_imaginary_5);
    float phase_imaginary_real_product_5 = sample_multiply(phase_imaginary_5,rotation_real_5_reload_1);
    float spectrum_real_increment_6 = sample_multiply(magnitude,phase_real_6);
    float old_spectrum_real_3 = state->statistics.spectrum_real[3];
    float next_phase_imaginary_3 = sample_add(phase_real_imaginary_product_3,phase_imaginary_real_product_3);
    float next_spectrum_real_3 = sample_add(old_spectrum_real_3,spectrum_real_increment_3);
    float old_spectrum_imaginary_3 = state->statistics.spectrum_imaginary[3];
    float next_phase_imaginary_5 = sample_add(phase_real_imaginary_product_5,phase_imaginary_real_product_5);
    float next_spectrum_imaginary_3 = sample_add(old_spectrum_imaginary_3,spectrum_imaginary_increment_3);
    float old_spectrum_real_4 = state->statistics.spectrum_real[4];
    float next_phase_real_3 = sample_subtract(phase_real_product_3,phase_imaginary_product_3);
    float next_spectrum_real_4 = sample_add(old_spectrum_real_4,spectrum_real_increment_4);
    float old_spectrum_imaginary_4 = state->statistics.spectrum_imaginary[4];
    state->statistics.spectrum_real[3] = next_spectrum_real_3;
    float next_spectrum_imaginary_4 = sample_add(old_spectrum_imaginary_4,spectrum_imaginary_increment_4);
    state->statistics.spectrum_imaginary[3] = next_spectrum_imaginary_3;
    float next_phase_real_4 = sample_subtract(phase_real_product_4,phase_imaginary_product_4);
    state->spectral_phase_real[3] = next_phase_real_3;
    float next_phase_imaginary_4 = sample_add(phase_real_imaginary_product_4,phase_imaginary_real_product_4);
    float old_spectrum_real_5 = state->statistics.spectrum_real[5];
    state->spectral_phase_imaginary[3] = next_phase_imaginary_3;
    float next_spectrum_real_5 = sample_add(old_spectrum_real_5,spectrum_real_increment_5);
    float old_spectrum_imaginary_5 = state->statistics.spectrum_imaginary[5];
    state->statistics.spectrum_real[4] = next_spectrum_real_4;
    float next_spectrum_imaginary_5 = sample_add(old_spectrum_imaginary_5,spectrum_imaginary_increment_5);
    state->statistics.spectrum_imaginary[4] = next_spectrum_imaginary_4;
    float next_phase_real_5 = sample_subtract(phase_real_product_5,phase_imaginary_product_5);
    state->spectral_phase_real[4] = next_phase_real_4;
    state->spectral_phase_imaginary[4] = next_phase_imaginary_4;
    state->statistics.spectrum_real[5] = next_spectrum_real_5;
    state->statistics.spectrum_imaginary[5] = next_spectrum_imaginary_5;
    state->spectral_phase_real[5] = next_phase_real_5;
    float old_spectrum_real_6 = state->statistics.spectrum_real[6];
    state->spectral_phase_imaginary[5] = next_phase_imaginary_5;
    float phase_imaginary_6 = state->spectral_phase_imaginary[6];
    float rotation_real_6 = state->rotation_real[6];
    float rotation_imaginary_6 = state->rotation_imaginary[6];
    float spectrum_imaginary_increment_6 = sample_multiply(magnitude,phase_imaginary_6);
    float phase_imaginary_product_6 = sample_multiply(phase_imaginary_6,rotation_imaginary_6);
    float phase_real_product_6 = sample_multiply(phase_real_6,rotation_real_6);
    float next_spectrum_real_6 = sample_add(old_spectrum_real_6,spectrum_real_increment_6);
    float phase_imaginary_real_product_6 = sample_multiply(phase_imaginary_6,rotation_real_6);
    float old_spectrum_imaginary_6 = state->statistics.spectrum_imaginary[6];
    float phase_real_imaginary_product_6 = sample_multiply(phase_real_6,rotation_imaginary_6);
    float next_spectrum_imaginary_6 = sample_add(old_spectrum_imaginary_6,spectrum_imaginary_increment_6);
    float negative_magnitude = sample_negate(unsigned_magnitude);
    float old_alternating_sum = state->alternating_magnitude_sum;
    float alternating_term = (previous_samples & 1U) ? negative_magnitude : unsigned_magnitude;
    float next_phase_real_6 = sample_subtract(phase_real_product_6,phase_imaginary_product_6);
    float next_phase_imaginary_6 = sample_add(phase_real_imaginary_product_6,phase_imaginary_real_product_6);
    float next_alternating_sum = sample_add(old_alternating_sum,alternating_term);
    float nonzero_samples_float = sample_float_unsigned(nonzero_count);
    state->statistics.spectrum_real[6] = next_spectrum_real_6;
    float total_samples_float = sample_float_signed((int)(previous_samples + 1U));
    state->statistics.spectrum_imaginary[6] = next_spectrum_imaginary_6;
    state->spectral_phase_real[6] = next_phase_real_6;
    state->spectral_phase_imaginary[6] = next_phase_imaginary_6;
    state->alternating_magnitude_sum = next_alternating_sum;
    *nonzero_samples = nonzero_samples_float;
    *total_samples = total_samples_float;
}

/* Native entry: 0x4037d638. */
/* Original function-byte SHA-256:
 * cfbfd5ce5a56c9c2416c7b7da7fc868332a9ea617ba2cb1c76df02904b05055b. */
/* Append signed16 XY to a phase1 core's256-sample ring. NULL core or missing
 * configuration returns-1; any phase other than1 returns-5 without writes.
 * Read cursor16 then sample-count16. Use the FULL old cursor for X/Y HALFWORD
 * stores at core+0x102+4*cursor, and only afterward publish (cursor+1)&255.
 * Thus corrupt cursors are not made safe before writing. Increment sample
 * count only while <=255; larger values remain unchanged. Then read total
 * count LOW/HIGH, increment modulo64 and store LOW then HIGH. Return0.
 * No capacity failure, configuration dereference, overwrite prevention,
 * allocation, lock, MEMW or atomic64 update is supplied. Input narrowing occurs
 * before validation, as in the native sign-extension instructions.
 */
int motion_core_append_sample(MotionCoreState *core_state,short sample_x,short sample_y)
{
    if (core_state == NULL) return -1;
    volatile MotionCoreState *state = core_state;
    if (state->configuration == NULL) return -1;
    if (state->phase != 1U) return -5;
    unsigned int sample_cursor = state->sample_cursor;
    unsigned int sample_count = state->samples;
    volatile MotionRawSample *sample_slot = (volatile MotionRawSample *)
        ((volatile unsigned char *)core_state + 0x102U + 4U*sample_cursor);
    sample_slot->x = sample_x;
    sample_slot->y = sample_y;
    state->sample_cursor = (unsigned short)((sample_cursor+1U)&255U);
    if (sample_count <= 255U) state->samples = (unsigned short)(sample_count+1U);
    unsigned int total_low = state->total_samples.low;
    unsigned int total_high = state->total_samples.high;
    ++total_low;
    total_high += total_low == 0;
    state->total_samples.low = total_low;
    state->total_samples.high = total_high;
    return 0;
}

/* Native entry: 0x4037737c. */
/* Original function-byte SHA-256:
 * 0eb9ef23c03341f00e10466cc423ed35839d96a65f5deeb998b3d2ced091f297. */
/* Extract15 signedQ8 local features (30 bytes) from one filtered XY and its
 * delayed raw sample. Caller supplies valid serialized window/input/output;
 * there are no NULL, sample-index, alias or finite-value checks. Euclidean
 * speed uses the existing sqrtf service. With nonzero sample_index, speed
 * change uses previous_speed and turn is 1-clamp(cosine,-1,1) when both speeds
 * exceed1e-9. An unusable current direction falls back to last_direction_vector;
 * that cache stores the unnormalized input, while local direction is normalized
 * via a second sqrt and two divisions. Ordered native comparisons/NaNs remain.
 *
 * Accumulate filtered positions, advance baseline by previous raw XY except
 * at index0, and project deviation, previous raw XY and previous nonzero XY
 * onto forward/lateral axes. Emit quarter-speed, speed-change clamped[-3,3],
 * turn, direction, deviations clamped[-4,4], quarter raw projections clamped
 *[-4,4], old activity BYTE shifted8, capped run/64, fraction of zero history,
 * log1p(speed), and quarter nonzero projections clamped[-4,4]. Quantization is
 * native ROUND.S scale8, FLOAT.S, saturation to signed16, then TRUNC.S; C casts
 * of exceptional floats would be incorrect. The log1pf implementation remains
 * a separate review. An empty activity history emits inactive fraction1.
 *
 * Tail reads cursor and run length before the last output store. Continue a
 * nonzero run only when the cached previous activity BYTE equals new0/1, then
 * increment modulo16. Store new activity, history[cursor], cursor modulo60,
 * and cached history_count+1 unless it was EXACTLY60. Corrupt counts/cursors
 * are not clamped before access. Store raw XY, nonzero/axis caches, then reload
 * filtered X/Y words and publish previous_speed between those final stores.
 * Output/state/input overlap retains the explicit read/write dependencies.
 */
void motion_extract_sample_features(volatile MotionFeatureWindow *feature_window,
    unsigned int sample_index,int raw_x,int raw_y,const volatile MotionFilterVector *filtered_sample,
    volatile MotionLocalFeatures *output_features)
{
    float x = filtered_sample->x;
    float y = filtered_sample->y;
    float x_squared = sample_multiply(x,x);
    float y_squared = sample_multiply(y,y);
    float speed = math_sqrtf(sample_add(y_squared,x_squared));
    unsigned char is_active = (raw_x|raw_y) != 0;
    float speed_change = 0.0f;
    float turn = 0.0f;
    int use_previous_direction = 0;
    if (sample_index != 0) {
        float previous_speed = feature_window->previous_speed;
        speed_change = sample_subtract(speed,previous_speed);
        if (1e-9f < previous_speed && 1e-9f < speed) {
            float previous_x = feature_window->previous_filtered.x;
            float dot_x = sample_multiply(x,previous_x);
            float previous_y = feature_window->previous_filtered.y;
            float dot_y = sample_multiply(y,previous_y);
            float denominator = sample_multiply(previous_speed,speed);
            float cosine = sample_divide(sample_add(dot_x,dot_y),denominator);
            if (cosine < -1.0f) turn = 2.0f;
            else {
                if (1.0f < cosine) cosine = 1.0f;
                turn = sample_subtract(1.0f,cosine);
            }
        } else if (!(1e-9f < speed)) use_previous_direction = 1;
    } else if (!(1e-9f < speed)) use_previous_direction = 1;
    if (use_previous_direction) {
        x = feature_window->last_direction_vector.x;
        x_squared = sample_multiply(x,x);
        y = feature_window->last_direction_vector.y;
    } else {
        feature_window->last_direction_vector.x = x;
        y = filtered_sample->y;
        feature_window->last_direction_vector.y = y;
    }
    float direction_length = math_sqrtf(sample_add(sample_multiply(y,y),x_squared));
    if (!(direction_length <= 1e-9f)) {
        x = sample_divide(x,direction_length);
        y = sample_divide(y,direction_length);
    }
    float input_x = filtered_sample->x;
    float old_sum_x = feature_window->sum.x;
    float baseline_x = feature_window->baseline.x;
    float sum_x = sample_add(old_sum_x,input_x);
    float old_sum_y = feature_window->sum.y;
    float previous_raw_x = feature_window->previous_raw.x;
    float baseline_y = feature_window->baseline.y;
    feature_window->sum.x = sum_x;
    float input_y = filtered_sample->y;
    float previous_raw_y = feature_window->previous_raw.y;
    float sum_y = sample_add(old_sum_y,input_y);
    float negative_y = sample_negate(y);
    feature_window->sum.y = sum_y;
    if (sample_index != 0) {
        baseline_x = sample_add(baseline_x,previous_raw_x);
        baseline_y = sample_add(baseline_y,previous_raw_y);
        feature_window->baseline.x = baseline_x;
        feature_window->baseline.y = baseline_y;
    }
    float deviation_x = sample_subtract(sum_x,baseline_x);
    float deviation_y = sample_subtract(sum_y,baseline_y);
    float previous_nonzero_x = feature_window->previous_nonzero_raw.x;
    float previous_nonzero_y = feature_window->previous_nonzero_raw.y;
    float raw_lateral_x = sample_multiply(negative_y,previous_raw_x);
    float forward_x = sample_multiply(deviation_x,x);
    float forward_y = sample_multiply(deviation_y,y);
    float raw_forward_x = sample_multiply(x,previous_raw_x);
    float lateral_y = sample_multiply(deviation_y,x);
    float nonzero_forward_x = sample_multiply(previous_nonzero_x,x);
    float nonzero_forward_y = sample_multiply(previous_nonzero_y,y);
    float lateral_x = sample_multiply(negative_y,deviation_x);
    float nonzero_lateral_x = sample_multiply(previous_nonzero_x,negative_y);
    float nonzero_lateral_y = sample_multiply(previous_nonzero_y,x);
    float raw_forward_y = sample_multiply(y,previous_raw_y);
    float lateral = sample_add(lateral_x,lateral_y);
    float nonzero_forward = sample_add(nonzero_forward_x,nonzero_forward_y);
    float raw_lateral_y = sample_multiply(x,previous_raw_y);
    unsigned int history_count = feature_window->activity_count;
    float forward = sample_add(forward_x,forward_y);
    float nonzero_lateral = sample_add(nonzero_lateral_x,nonzero_lateral_y);
    float raw_forward = sample_add(raw_forward_x,raw_forward_y);
    float raw_lateral = sample_add(raw_lateral_x,raw_lateral_y);
    float inactive_fraction = 1.0f;
    if (history_count != 0) {
        unsigned int inactive = 0;
        const volatile unsigned char *history = (const volatile unsigned char *)feature_window+0x3b;
        for (unsigned int i = 0;i < history_count;++i) inactive += history[i] == 0;
        float history_samples_float = sample_float_signed((int)history_count);
        float inactive_samples_float = sample_float_unsigned(inactive);
        inactive_fraction = sample_divide(inactive_samples_float,history_samples_float);
    }
    output_features->quarter_speed_q8 = sample_quantize_q8(sample_multiply(speed,0.25f));
    output_features->speed_change_q8 = sample_quantize_q8(sample_clamp(speed_change,-3.0f,3.0f));
    output_features->turn_q8 = sample_quantize_q8(turn);
    output_features->direction_x_q8 = sample_quantize_q8(x);
    output_features->direction_y_q8 = sample_quantize_q8(y);
    output_features->forward_deviation_q8 = sample_quantize_q8(sample_clamp(forward,-4.0f,4.0f));
    output_features->lateral_deviation_q8 = sample_quantize_q8(sample_clamp(lateral,-4.0f,4.0f));
    output_features->quarter_previous_forward_q8 = sample_quantize_q8(sample_clamp(sample_multiply(raw_forward,0.25f),-4.0f,4.0f));
    short previous_lateral = sample_quantize_q8(sample_clamp(sample_multiply(raw_lateral,0.25f),-4.0f,4.0f));
    unsigned char previous_activity = feature_window->previous_activity;
    unsigned int run_length = feature_window->activity_run_length;
    output_features->quarter_previous_lateral_q8 = previous_lateral;
    output_features->previous_activity_q8 = (short)((unsigned int)previous_activity<<8);
    float run_fraction = run_length <= 64U ? sample_multiply(sample_float_unsigned(run_length),0.015625f) : 1.0f;
    output_features->activity_run_q8 = sample_quantize_q8(run_fraction);
    output_features->inactive_fraction_q8 = sample_quantize_q8(inactive_fraction);
    output_features->log_speed_q8 = sample_quantize_q8(math_log1pf(speed));
    output_features->quarter_nonzero_forward_q8 = sample_quantize_q8(sample_clamp(sample_multiply(nonzero_forward,0.25f),-4.0f,4.0f));
    short nonzero_lateral_q8 = sample_quantize_q8(sample_clamp(sample_multiply(nonzero_lateral,0.25f),-4.0f,4.0f));
    unsigned int activity_cursor = feature_window->activity_cursor;
    unsigned int current_run = feature_window->activity_run_length;
    output_features->quarter_nonzero_lateral_q8 = nonzero_lateral_q8;
    unsigned int next_run = current_run != 0 && previous_activity == is_active ? current_run : 0;
    feature_window->activity_run_length = (unsigned short)(next_run+1U);
    feature_window->previous_activity = is_active;
    volatile unsigned char *history = (volatile unsigned char *)feature_window+0x3b;
    history[activity_cursor] = is_active;
    feature_window->activity_cursor = (unsigned char)((activity_cursor+1U)%60U);
    if (history_count != 60U) feature_window->activity_count = (unsigned char)(history_count+1U);
    float raw_float_x = sample_float_signed(raw_x);
    float raw_float_y = sample_float_signed(raw_y);
    feature_window->previous_raw.x = raw_float_x;
    feature_window->previous_raw.y = raw_float_y;
    if (is_active) {
        feature_window->previous_nonzero_raw.x = raw_float_x;
        feature_window->previous_nonzero_raw.y = raw_float_y;
        if (raw_x != 0) feature_window->last_nonzero_axis.x = (short)raw_x;
        if (raw_y != 0) feature_window->last_nonzero_axis.y = (short)raw_y;
    }
    feature_window->previous_filtered.x_bits = filtered_sample->x_bits;
    unsigned int latest_y = filtered_sample->y_bits;
    feature_window->previous_speed = speed;
    feature_window->previous_filtered.y_bits = latest_y;
}

/* Native entry: 0x403779a4. */
/* Original function-byte SHA-256:
 * aa4f4c9df7db3f7f37eb2dcd162d0bd14eadb3e2bd21b303f818cafc69eadb59. */
/* Admit one signed16 XY into the host's256-sample processing run. NULL outer
 * state/configuration returns-1; cached collected_samples>255 returns-5.
 * Append into the embedded core first and forward any failure unchanged.
 * All later failures retain that append and every statistics/filter/window
 * update. Outer collected_samples increments only after successful feature
 * submission and, on original index255, successful finalization. The final
 * increment reloads the current HALFWORD; there is no rollback on failure.
 *
 * Statistics use max(abs(X),abs(Y)), not Euclidean distance. Insert nonzero
 * magnitudes stably into the ascending list, update nonzero count/sum/squares/
 * peak, sign-change counts across nonzero values on both axes, squared speed
 * differences, seven complex DFT recurrences and an alternating magnitude sum.
 * Zero samples leave the sorted list and previous nonzero signs intact.
 * Spectrum reads, writes and repeated coefficient loads retain native order.
 * Binary32 operands and per-operation rounding remain explicit, without FMA.
 *
 * Cache five signedQ8 global features: nonzero fraction, log1p(mean magnitude),
 * log1p(peak), sign-change fraction and log1p(speed-delta-squares) times the
 * native binary32 0x3f31f145. Native ROUND.S/FLOAT.S/saturation/TRUNC.S are
 * retained. Log1pf and finalization bodies are separate native reviews.
 *
 * Feed filter0, clear only the30 local-feature bytes and extract local features
 * if it emits, using the raw sample at uint16(original_index-4). From index128
 * also feed filter1 and its second window with uint16(index-132); those local
 * outputs are discarded, while window state advances. From index196 publish
 * raw activity into the60-byte late window. Store cached global features in
 * native branch-specific order, submit the40-byte frame, and finalize only on
 * original index255. There is no clipping of corrupted history/list counts,
 * delay-index repair, pointer lifetime validation, lock or completion wait.
 */
int motion_process_sample(MotionProcessingState *processing_state,short sample_x,short sample_y)
{
    if (processing_state == NULL) return -1;
    volatile MotionProcessingState *current = processing_state;
    if (current->configuration == NULL) return -1;
    unsigned int sample_index = current->collected_samples;
    if (sample_index > 255U) return -5;
    int status = motion_core_append_sample(&processing_state->core,sample_x,sample_y);
    if (status != 0) return status;
    unsigned int absolute_x = sample_x < 0 ? (unsigned int)(-(int)sample_x) : (unsigned int)sample_x;
    unsigned int absolute_y = sample_y < 0 ? (unsigned int)(-(int)sample_y) : (unsigned int)sample_y;
    unsigned int sample_magnitude = absolute_x > absolute_y ? absolute_x : absolute_y;
    float unsigned_magnitude = sample_float_unsigned(sample_magnitude);
    unsigned int previous_sample_count = current->collected_samples;
    volatile MotionSampleStatistics *statistics = &current->statistics;
    unsigned int nonzero_count = statistics->nonzero_count;
    float magnitude = sample_float_signed((int)sample_magnitude);
    if (sample_magnitude != 0) {
        volatile unsigned short *sorted = (volatile unsigned short *)
            ((volatile unsigned char *)processing_state+0xb5cU);
        unsigned int insertion_index = nonzero_count;
        while (insertion_index != 0) {
            unsigned int preceding = sorted[insertion_index-1U];
            if (preceding <= sample_magnitude) break;
            sorted[insertion_index] = (unsigned short)preceding;
            --insertion_index;
        }
        float old_sum = statistics->magnitude_sum;
        float square = sample_multiply(magnitude,unsigned_magnitude);
        float old_squares = statistics->magnitude_squares;
        float sum = sample_add(old_sum,magnitude);
        float squares = sample_add(old_squares,square);
        sorted[insertion_index] = (unsigned short)sample_magnitude;
        ++nonzero_count;
        unsigned int peak = statistics->peak_magnitude;
        statistics->nonzero_count = nonzero_count;
        statistics->magnitude_sum = sum;
        statistics->magnitude_squares = squares;
        if (peak < sample_magnitude) statistics->peak_magnitude = (unsigned short)sample_magnitude;
    }
    unsigned char sign_x = (unsigned char)((sample_x > 0)-(sample_x < 0));
    if (sign_x != 0) {
        unsigned char previous_sign = statistics->previous_x_sign;
        if (previous_sign != 0) {
            unsigned int comparisons = statistics->sign_comparisons;
            statistics->sign_comparisons = comparisons+1U;
            if (previous_sign != sign_x) {
                unsigned int changes = statistics->sign_changes;
                statistics->sign_changes = changes+1U;
            }
        }
        statistics->previous_x_sign = sign_x;
    }
    unsigned char sign_y = (unsigned char)((sample_y > 0)-(sample_y < 0));
    if (sign_y != 0) {
        unsigned char previous_sign = statistics->previous_y_sign;
        if (previous_sign != 0) {
            unsigned int comparisons = statistics->sign_comparisons;
            statistics->sign_comparisons = comparisons+1U;
            if (previous_sign != sign_y) {
                unsigned int changes = statistics->sign_changes;
                statistics->sign_changes = changes+1U;
            }
        }
        statistics->previous_y_sign = sign_y;
    }
    if (previous_sample_count != 0) {
        unsigned int previous = statistics->previous_magnitude;
        float difference = sample_subtract(unsigned_magnitude,sample_float_signed((int)previous));
        float old_squares = statistics->speed_delta_squares;
        float square = sample_multiply(difference,difference);
        statistics->speed_delta_squares = sample_add(old_squares,square);
    }
    float nonzero_float,count_float;
    sample_accumulate_spectrum(current,magnitude,unsigned_magnitude,(unsigned short)sample_magnitude,
        previous_sample_count,nonzero_count,&nonzero_float,&count_float);
    short nonzero_fraction = sample_quantize_q8(sample_divide(nonzero_float,count_float));
    float mean = 0.0f;
    if (nonzero_count != 0) mean = sample_divide(statistics->magnitude_sum,nonzero_float);
    short log_mean = sample_quantize_q8(math_log1pf(mean));
    unsigned int peak = statistics->peak_magnitude;
    short log_peak = sample_quantize_q8(math_log1pf(sample_float_unsigned(peak)));
    unsigned int comparisons = statistics->sign_comparisons;
    float sign_fraction = 0.0f;
    if (comparisons != 0) {
        unsigned int changes = statistics->sign_changes;
        float denominator = sample_float_unsigned(comparisons);
        float numerator = sample_float_unsigned(changes);
        sign_fraction = sample_divide(numerator,denominator);
    }
    short sign_changes = sample_quantize_q8(sign_fraction);
    float log_variation = math_log1pf(statistics->speed_delta_squares);
    short variation = sample_quantize_q8(sample_multiply(log_variation,0x1.63e28ap-1f));
    float raw_float_x = sample_float_signed(sample_x);
    float raw_float_y = sample_float_signed(sample_y);
    MotionFilterVector filtered;
    int filter_emitted = motion_filter_step(&current->filters[0],raw_float_x,raw_float_y,&filtered.x);
    memset(&processing_state->features.local,0,30);
    if (filter_emitted != 0) {
        unsigned int index = (unsigned short)(sample_index-4U);
        const volatile MotionRawSample *past = (const volatile MotionRawSample *)
            ((const volatile unsigned char *)processing_state+0x10aU+4U*index);
        int delayed_y = past->y;
        int delayed_x = past->x;
        motion_extract_sample_features(&current->feature_windows[0],index,
            delayed_x,delayed_y,&filtered,&current->features.local);
    }
    if (sample_index > 127U) {
        if (motion_filter_step(&current->filters[1],raw_float_x,raw_float_y,&filtered.x) != 0) {
            unsigned int raw_index = (unsigned short)(sample_index-4U);
            const volatile MotionRawSample *past = (const volatile MotionRawSample *)
                ((const volatile unsigned char *)processing_state+0x10aU+4U*raw_index);
            int delayed_y = past->y;
            int delayed_x = past->x;
            MotionLocalFeatures discarded;
            motion_extract_sample_features(&current->feature_windows[1],
                (unsigned short)(sample_index-132U),delayed_x,delayed_y,&filtered,&discarded);
        }
        if (sample_index > 195U) {
            current->late_activity[sample_index-196U] = (sample_x|sample_y) != 0;
            current->features.nonzero_fraction_q8 = nonzero_fraction;
            current->features.log_mean_speed_q8 = log_mean;
            current->features.log_peak_speed_q8 = log_peak;
            current->features.log_speed_variation_q8 = variation;
            current->features.sign_change_fraction_q8 = sign_changes;
            status = motion_core_submit_features(&processing_state->core,&processing_state->features);
            if (status != 0) return status;
            if (sample_index == 255U) status = motion_finalize_processing(processing_state);
            if (status != 0) return status;
            unsigned int samples = current->collected_samples;
            current->collected_samples = (unsigned short)(samples+1U);
            return status;
        }
    }
    current->features.nonzero_fraction_q8 = nonzero_fraction;
    current->features.log_mean_speed_q8 = log_mean;
    current->features.log_speed_variation_q8 = variation;
    current->features.log_peak_speed_q8 = log_peak;
    current->features.sign_change_fraction_q8 = sign_changes;
    status = motion_core_submit_features(&processing_state->core,&processing_state->features);
    if (status == 0) {
        unsigned int samples = current->collected_samples;
        current->collected_samples = (unsigned short)(samples+1U);
    }
    return status;
}
