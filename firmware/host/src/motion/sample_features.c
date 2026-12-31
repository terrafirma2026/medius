#include "legacy/include/recovered.h"
extern float nearbyintf(float), log1pf(float), sqrtf(float), tanhf(float);
extern float __divsf3(float, float);
extern long long __fixsfdi(float);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile unsigned *)0x3fcb3174)
int leaf_40381cd0_push_pair(MotionCoreState *core_state,short sample_x,short sample_y);
int sub_4037f544(volatile MotionFilterState *filter_state,
    float input_x,float input_y,float output_xy[2]);
int sub_4037d850(MotionCoreState *core_state,const MotionFeatureFrame *input_features);
int sub_42018fd0(MotionProcessingState *processing_state);


static inline __attribute__((always_inline)) float sample_add(float left,float right)
{float result;__asm__ volatile("add.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
static inline __attribute__((always_inline)) float sample_subtract(float left,float right)
{float result;__asm__ volatile("sub.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
static inline __attribute__((always_inline)) float sample_multiply(float left,float right)
{float result;__asm__ volatile("mul.s %0, %1, %2":"=f"(result):"f"(left),"f"(right));return result;}
static inline __attribute__((always_inline)) float sample_negate(float value)
{float result;__asm__ volatile("neg.s %0, %1":"=f"(result):"f"(value));return result;}
static inline __attribute__((always_inline)) float sample_float_signed(int value)
{float result;__asm__ volatile("float.s %0, %1, 0":"=f"(result):"a"(value));return result;}
static inline __attribute__((always_inline)) float sample_float_unsigned(unsigned int value)
{float result;__asm__ volatile("ufloat.s %0, %1, 0":"=f"(result):"a"(value));return result;}
static inline __attribute__((always_inline)) short sample_quantize_q8(float value)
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

static inline __attribute__((always_inline)) float sample_clamp(float value,float lower,float upper)
{
    if (value < lower) return lower;
    if (upper < value) return upper;
    return value;
}

static inline __attribute__((always_inline)) void sample_accumulate_spectrum(
    volatile MotionProcessingState *state, float magnitude, float unsigned_magnitude,
    unsigned short previous_magnitude, unsigned int previous_samples, unsigned int nonzero_count,
    float *nonzero_samples, float *total_samples)
{
    state->statistics.previous_magnitude = previous_magnitude;
    for (unsigned k = 0; k < 7; ++k) {
        float real = state->spectral_phase_real[k], imag = state->spectral_phase_imaginary[k];
        float c = state->rotation_real[k], s = state->rotation_imaginary[k];
        state->statistics.spectrum_real[k] += sample_multiply(magnitude, real);
        state->statistics.spectrum_imaginary[k] += sample_multiply(magnitude, imag);
        state->spectral_phase_real[k] = sample_multiply(c, real) - sample_multiply(s, imag);
        state->spectral_phase_imaginary[k] = sample_multiply(s, real) + sample_multiply(c, imag);
    }
    state->alternating_magnitude_sum += previous_samples & 1 ? -magnitude : unsigned_magnitude;
    *nonzero_samples = (float)nonzero_count;
    *total_samples = (float)(previous_samples + 1);
}

/* 0x4037bb00. Build the local features in the latest direction of travel. */
void sub_4037bb00(volatile MotionFeatureWindow *feature_window,
    unsigned int sample_index,int raw_x,int raw_y,const volatile MotionFilterVector *filtered_sample,
    volatile MotionLocalFeatures *output_features)
{
    float x = filtered_sample->x;
    float y = filtered_sample->y;
    float x_squared = sample_multiply(x,x);
    float y_squared = sample_multiply(y,y);
    float speed = sqrtf(sample_add(y_squared,x_squared));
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
            float cosine = __divsf3(sample_add(dot_x,dot_y),denominator);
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
    float direction_length = sqrtf(sample_add(sample_multiply(y,y),x_squared));
    if (!(direction_length <= 1e-9f)) {
        x = __divsf3(x,direction_length);
        y = __divsf3(y,direction_length);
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
        inactive_fraction = __divsf3(inactive_samples_float,history_samples_float);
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
    float run_fraction = 1.0f;
    if (run_length <= 64U)
        __asm__ volatile("ufloat.s %0, %1, 6" : "=f"(run_fraction) : "a"(run_length));
    output_features->activity_run_q8 = sample_quantize_q8(run_fraction);
    output_features->inactive_fraction_q8 = sample_quantize_q8(inactive_fraction);
    output_features->log_speed_q8 = sample_quantize_q8(log1pf(speed));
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

static inline __attribute__((always_inline)) int process(MotionProcessingState *processing_state,short sample_x,short sample_y)
{
    if (processing_state == NULL) return -1;
    volatile MotionProcessingState *current = processing_state;
    if (current->configuration == NULL) return -1;
    unsigned int sample_index = current->collected_samples;
    if (sample_index > 255U) return -5;
    int status = leaf_40381cd0_push_pair(&processing_state->core,sample_x,sample_y);
    if (status != 0) return status;
    unsigned int absolute_x = sample_x < 0 ? (unsigned int)(-(int)sample_x) : (unsigned int)sample_x;
    unsigned int absolute_y = sample_y < 0 ? (unsigned int)(-(int)sample_y) : (unsigned int)sample_y;
    unsigned int sample_magnitude = absolute_x > absolute_y ? absolute_x : absolute_y;
    float unsigned_magnitude = sample_float_unsigned(sample_magnitude);
    unsigned int previous_sample_count = current->collected_samples;
    volatile MotionSampleStatistics *statistics = &current->statistics;
    unsigned int nonzero_count = statistics->nonzero_count;
    float magnitude = sample_float_signed((int)sample_magnitude);
    if (sample_magnitude != 0 && nonzero_count < 256) {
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
    short nonzero_fraction = sample_quantize_q8(__divsf3(nonzero_float,count_float));
    float mean = 0.0f;
    if (nonzero_count != 0) mean = __divsf3(statistics->magnitude_sum,nonzero_float);
    short log_mean = sample_quantize_q8(log1pf(mean));
    unsigned int peak = statistics->peak_magnitude;
    short log_peak = sample_quantize_q8(log1pf(sample_float_unsigned(peak)));
    unsigned int comparisons = statistics->sign_comparisons;
    float sign_fraction = 0.0f;
    if (comparisons != 0) {
        unsigned int changes = statistics->sign_changes;
        float denominator = sample_float_unsigned(comparisons);
        float numerator = sample_float_unsigned(changes);
        sign_fraction = __divsf3(numerator,denominator);
    }
    short sign_changes = sample_quantize_q8(sign_fraction);
    float log_variation = log1pf(statistics->speed_delta_squares);
    short variation = sample_quantize_q8(sample_multiply(log_variation,0x1.63e28ap-1f));
    float raw_float_x = sample_float_signed(sample_x);
    float raw_float_y = sample_float_signed(sample_y);
    MotionFilterVector filtered;
    int filter_emitted = sub_4037f544(&current->filters[0],raw_float_x,raw_float_y,(float *)(void *)&filtered);
    memset(&processing_state->features.local,0,30);
    if (filter_emitted != 0 && sample_index >= 4) {
        unsigned int index = (unsigned short)(sample_index-4U);
        const volatile MotionRawSample *past = (const volatile MotionRawSample *)
            ((const volatile unsigned char *)processing_state+0x10aU+4U*index);
        int delayed_y = past->y;
        int delayed_x = past->x;
        sub_4037bb00(&current->feature_windows[0],index,
            delayed_x,delayed_y,&filtered,&current->features.local);
    }
    if (sample_index > 127U) {
        if (sub_4037f544(&current->filters[1],raw_float_x,raw_float_y,(float *)(void *)&filtered) != 0 && sample_index >= 132) {
            unsigned int raw_index = (unsigned short)(sample_index-4U);
            const volatile MotionRawSample *past = (const volatile MotionRawSample *)
                ((const volatile unsigned char *)processing_state+0x10aU+4U*raw_index);
            int delayed_y = past->y;
            int delayed_x = past->x;
            MotionLocalFeatures discarded;
            sub_4037bb00(&current->feature_windows[1],
                (unsigned short)(sample_index-132U),delayed_x,delayed_y,&filtered,&discarded);
        }
        if (sample_index > 195U) {
            current->late_activity[sample_index-196U] = (sample_x|sample_y) != 0;
            current->features.nonzero_fraction_q8 = nonzero_fraction;
            current->features.log_mean_speed_q8 = log_mean;
            current->features.log_peak_speed_q8 = log_peak;
            current->features.log_speed_variation_q8 = variation;
            current->features.sign_change_fraction_q8 = sign_changes;
            status = sub_4037d850(&processing_state->core,&processing_state->features);
            if (status != 0) return status;
            if (sample_index == 255U) status = sub_42018fd0(processing_state);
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
    status = sub_4037d850(&processing_state->core,&processing_state->features);
    if (status == 0) {
        unsigned int samples = current->collected_samples;
        current->collected_samples = (unsigned short)(samples+1U);
    }
    return status;
}

/* 0x4037c0f0. */
int sub_4037c0f0(MotionProcessingState *processing_state,short sample_x,short sample_y)
{
    unsigned guard = GUARD;
    int status = process(processing_state, sample_x, sample_y);
    if (guard != GUARD) __stack_chk_fail();
    return status;
}
