/* Medius v3.4.7 host — app/motion_finalize.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * Keep binary32 instruction rounding and multiply-add reduction grouping.
 * Native conversions also define exceptional/overflow cases that C casts do not.
 */
extern float motion_finalize_divide(float numerator,float denominator) __asm__("__divsf3");
extern long long motion_finalize_float_to_int64(float value) __asm__("__fixsfdi");

static __inline__ __attribute__((always_inline)) float motion_finalize_add(float left,float right)
{
    float result;
    __asm__ volatile("add.s %0,%1,%2":"=f"(result):"f"(left),"f"(right));
    return result;
}
static __inline__ __attribute__((always_inline)) float motion_finalize_subtract(float left,float right)
{
    float result;
    __asm__ volatile("sub.s %0,%1,%2":"=f"(result):"f"(left),"f"(right));
    return result;
}
static __inline__ __attribute__((always_inline)) float motion_finalize_multiply(float left,float right)
{
    float result;
    __asm__ volatile("mul.s %0,%1,%2":"=f"(result):"f"(left),"f"(right));
    return result;
}
static __inline__ __attribute__((always_inline)) float motion_finalize_multiply_add(float accumulator,float left,float right)
{
    __asm__ volatile("madd.s %0,%1,%2":"+f"(accumulator):"f"(left),"f"(right));
    return accumulator;
}
static __inline__ __attribute__((always_inline)) float motion_finalize_signed_to_float(int input_value)
{
    float result;
    __asm__ volatile("float.s %0,%1,0":"=f"(result):"a"(input_value));
    return result;
}
static __inline__ __attribute__((always_inline)) float motion_finalize_unsigned_to_float(unsigned int input_value)
{
    float result;
    __asm__ volatile("ufloat.s %0,%1,0":"=f"(result):"a"(input_value));
    return result;
}
static __inline__ __attribute__((always_inline)) int motion_finalize_truncate_signed(float input_value)
{
    int result;
    __asm__ volatile("trunc.s %0,%1,0":"=a"(result):"f"(input_value));
    return result;
}
static __inline__ __attribute__((always_inline)) unsigned int motion_finalize_truncate_unsigned(float input_value)
{
    unsigned int result;
    __asm__ volatile("utrunc.s %0,%1,0":"=a"(result):"f"(input_value));
    return result;
}
static __inline__ __attribute__((always_inline)) int motion_finalize_round_signed(float input_value)
{
    int result;
    __asm__ volatile("round.s %0,%1,0":"=a"(result):"f"(input_value));
    return result;
}

static short motion_finalize_quantize_q8(float input_value)
{
    int rounded_integer;
    __asm__ volatile("round.s %0,%1,8":"=a"(rounded_integer):"f"(input_value));
    float rounded_float=motion_finalize_signed_to_float(rounded_integer);
    if (rounded_float < -32768.0f) return -32768;
    if (32767.0f < rounded_float) return 32767;
    return (short)motion_finalize_truncate_signed(rounded_float);
}

static int motion_finalize_quantize_q16(float input_value)
{
    int rounded_integer=motion_finalize_round_signed(motion_finalize_multiply(input_value,65536.0f));
    long long converted_integer=motion_finalize_float_to_int64(motion_finalize_signed_to_float(rounded_integer));
    if (converted_integer < -2147483648LL) return (-2147483647-1);
    if (2147483647LL < converted_integer) return 2147483647;
    return (int)converted_integer;
}

/* Tables are serialized little-endian bytes, not guaranteed aligned float
 * arrays. Native reads byte1,byte0,byte2,byte3 and copies the assembled WORD. */
static unsigned int motion_finalize_read_le_word(const volatile unsigned char *serialized_bytes)
{
    unsigned int byte1=serialized_bytes[1],byte0=serialized_bytes[0],byte2=serialized_bytes[2],byte3=serialized_bytes[3];
    return byte0|(byte1<<8)|(byte2<<16)|(byte3<<24);
}
static float motion_finalize_float_from_bits(unsigned int float_bits)
{
    float float_value;
    memcpy(&float_value,&float_bits,4);
    return float_value;
}

static short motion_finalize_quantize_hidden(float input_value)
{
    if (input_value < -1.0f) return -32767;
    if (1.0f < input_value) input_value=1.0f;
    float rounded_q15=math_rintf(motion_finalize_multiply(input_value,32768.0f));
    if (rounded_q15 < -32767.0f) return -32767;
    if (32767.0f < rounded_q15) rounded_q15=32767.0f;
    return (short)motion_finalize_truncate_signed(rounded_q15);
}

/* Eight accumulators span interleaved columns. Preserve the native balanced
 * sums; a single linear dot product changes binary32 rounding. */
static float motion_finalize_hidden_unit(const volatile MotionConfiguration *model_configuration,
    const float normalized_inputs[145],unsigned int unit_index)
{
    float weight_scale=motion_finalize_float_from_bits(motion_finalize_read_le_word(model_configuration->dense_hidden_scales+4*unit_index));
    const volatile signed char *quantized_weights=model_configuration->dense_hidden_weights+145*unit_index;
    float lane_sums[8]={0.0f,0.0f,0.0f,0.0f,0.0f,0.0f,0.0f,0.0f};
    static const unsigned char lane_order[8]={0,4,1,5,2,6,3,7};
    for (unsigned int block_index=0;block_index<18;++block_index) {
        for (unsigned int lane_position=0;lane_position<8;++lane_position) {
            unsigned int lane_index=lane_order[lane_position],column_index=8*block_index+lane_index;
            float weight=motion_finalize_multiply(motion_finalize_signed_to_float(quantized_weights[column_index]),weight_scale);
            lane_sums[lane_index]=motion_finalize_multiply_add(lane_sums[lane_index],weight,normalized_inputs[column_index]);
        }
    }
    float lane_pair_0_4=motion_finalize_add(lane_sums[0],lane_sums[4]);
    float lane_pair_1_5=motion_finalize_add(lane_sums[1],lane_sums[5]);
    float lane_pair_2_6=motion_finalize_add(lane_sums[2],lane_sums[6]);
    float lane_pair_3_7=motion_finalize_add(lane_sums[3],lane_sums[7]);
    float weighted_sum=motion_finalize_add(motion_finalize_add(lane_pair_0_4,lane_pair_1_5),motion_finalize_add(lane_pair_2_6,lane_pair_3_7));
    float tail_weight=motion_finalize_multiply(motion_finalize_signed_to_float(quantized_weights[144]),weight_scale);
    unsigned int bias_bits=motion_finalize_read_le_word(model_configuration->dense_hidden_biases+4*unit_index);
    weighted_sum=motion_finalize_multiply_add(weighted_sum,tail_weight,normalized_inputs[144]);
    float bias=motion_finalize_float_from_bits(bias_bits);
    return math_tanhf(motion_finalize_add(bias,weighted_sum));
}

static float motion_finalize_output_unit(const volatile MotionConfiguration *model_configuration,
    const float hidden_outputs[16],unsigned int unit_index,const volatile float *recurrent_input)
{
    float weight_scale=motion_finalize_float_from_bits(motion_finalize_read_le_word(model_configuration->dense_output_scales+4*unit_index));
    const volatile signed char *quantized_weights=model_configuration->dense_output_weights+16*unit_index;
    float lane_sums[8];
    for (unsigned int lane_index=0;lane_index<8;++lane_index) {
        float weight=motion_finalize_multiply(motion_finalize_signed_to_float(quantized_weights[lane_index]),weight_scale);
        lane_sums[lane_index]=lane_index==7 ? motion_finalize_multiply_add(0.0f,weight,hidden_outputs[lane_index]) :
            motion_finalize_multiply_add(0.0f,hidden_outputs[lane_index],weight);
    }
    for (unsigned int lane_index=0;lane_index<8;++lane_index) {
        float weight=motion_finalize_multiply(motion_finalize_signed_to_float(quantized_weights[lane_index+8]),weight_scale);
        lane_sums[lane_index]=motion_finalize_multiply_add(lane_sums[lane_index],weight,hidden_outputs[lane_index+8]);
    }
    float lane_pair_0_4=motion_finalize_add(lane_sums[0],lane_sums[4]);
    float lane_pair_1_5=motion_finalize_add(lane_sums[1],lane_sums[5]);
    float lane_pair_2_6=motion_finalize_add(lane_sums[2],lane_sums[6]);
    float lane_pair_3_7=motion_finalize_add(lane_sums[3],lane_sums[7]);
    unsigned int bias_bits=motion_finalize_read_le_word(model_configuration->dense_output_biases+4*unit_index);
    float weighted_sum=motion_finalize_add(motion_finalize_add(lane_pair_1_5,lane_pair_0_4),motion_finalize_add(lane_pair_2_6,lane_pair_3_7));
    weighted_sum=motion_finalize_add(weighted_sum,*recurrent_input);
    float bias=motion_finalize_float_from_bits(bias_bits);
    return motion_finalize_add(weighted_sum,bias);
}

/* Native entry: 0x4200c774. */
/* Original function-byte SHA-256:
 * 582f4279906efc7ad4cb847ebe456d3c77c14ee6bff3be96dcfc1e2bb7722885. */
/*
 * Finalize a 256-sample motion window and correct its 80-value recurrent state.
 *
 * state: initialized, serialized processing RAM with valid configuration/tables
 * and sampler counts. No NULL or local sample-count validation is performed.
 * Compute five global Q8 statistics, finish the second filter's four pending
 * vectors and emit four15-value local records from raw slots252..255 using
 * feature indices124..127. Build/install the summary through the core API.
 *
 * On success, compose 145 float inputs (80 Q15 recurrent,60 Q8 tail features,
 * five Q8 statistics), normalize with serialized half-float tables, and apply
 * a 145->16 tanh->80 residual correction with signed-byte weights and float
 * scales/biases. Retain eight-lane multiply-add grouping and native conversion
 * instructions. Finally overwrite80 core hidden HALFWORDs, bounded to +/-32767.
 *
 * Returns-5 if filter_finish does not return exactly4; otherwise forwards a
 * nonzero core-summary result. A NULL tail-header marker returns-1 only after
 * summary installation/input-buffer writes. Success returns0. Earlier writes,
 * filter/window mutations and core-summary changes persist on any error.
 * No allocation, rollback, locks, timeout or runtime timing claim.
 */
int motion_finalize_processing(MotionProcessingState *processing_state)
{
    volatile MotionProcessingState *state_fields=processing_state;
    unsigned int nonzero_sample_count=state_fields->statistics.nonzero_count;
    float magnitude_sum=state_fields->statistics.magnitude_sum;
    float nonzero_count_float=motion_finalize_unsigned_to_float(nonzero_sample_count);
    float mean_magnitude=0.0f,percentile95_magnitude=0.0f;
    if (nonzero_sample_count!=0) {
        mean_magnitude=motion_finalize_divide(magnitude_sum,nonzero_count_float);
        if (nonzero_sample_count==1) {
            percentile95_magnitude=motion_finalize_unsigned_to_float(state_fields->statistics.sorted_magnitudes[0]);
        } else {
            float percentile_position=motion_finalize_multiply(motion_finalize_unsigned_to_float(nonzero_sample_count-1U),0.95f);
            unsigned int percentile_index=motion_finalize_truncate_unsigned(percentile_position);
            unsigned int lower_magnitude=state_fields->statistics.sorted_magnitudes[percentile_index];
            unsigned int upper_magnitude=state_fields->statistics.sorted_magnitudes[percentile_index+1U];
            float percentile_fraction=motion_finalize_subtract(percentile_position,motion_finalize_unsigned_to_float(percentile_index));
            percentile95_magnitude=motion_finalize_add(motion_finalize_multiply(motion_finalize_signed_to_float((int)upper_magnitude-(int)lower_magnitude),percentile_fraction),
                motion_finalize_signed_to_float((int)lower_magnitude));
        }
    }

    /* Follow the native pipeline and operand order. The last bin reverses
     * the real/imaginary addition; do not replace this with a reassociated sum. */
    float real0=state_fields->statistics.spectrum_real[0];
    float imaginary0=state_fields->statistics.spectrum_imaginary[0];
    float real_square0=motion_finalize_multiply(real0,real0);
    float imaginary_square0=motion_finalize_multiply(imaginary0,imaginary0);
    float real1=state_fields->statistics.spectrum_real[1];
    float imaginary1=state_fields->statistics.spectrum_imaginary[1];
    float real_square1=motion_finalize_multiply(real1,real1);
    float pair0=motion_finalize_add(imaginary_square0,real_square0);
    float imaginary_square1=motion_finalize_multiply(imaginary1,imaginary1);
    float real2=state_fields->statistics.spectrum_real[2];
    float imaginary2=state_fields->statistics.spectrum_imaginary[2];
    float real_square2=motion_finalize_multiply(real2,real2);
    float spectral_energy=motion_finalize_add(pair0,0.0f);
    float pair1=motion_finalize_add(imaginary_square1,real_square1);
    float imaginary_square2=motion_finalize_multiply(imaginary2,imaginary2);
    float real3=state_fields->statistics.spectrum_real[3];
    float imaginary3=state_fields->statistics.spectrum_imaginary[3];
    spectral_energy=motion_finalize_add(pair1,spectral_energy);
    float pair2=motion_finalize_add(imaginary_square2,real_square2);
    float real_square3=motion_finalize_multiply(real3,real3);
    float imaginary_square3=motion_finalize_multiply(imaginary3,imaginary3);
    float real4=state_fields->statistics.spectrum_real[4];
    float squared_magnitude_sum=motion_finalize_multiply(magnitude_sum,magnitude_sum);
    float imaginary4=state_fields->statistics.spectrum_imaginary[4];
    spectral_energy=motion_finalize_add(pair2,spectral_energy);
    float pair3=motion_finalize_add(imaginary_square3,real_square3);
    float real_square4=motion_finalize_multiply(real4,real4);
    float imaginary_square4=motion_finalize_multiply(imaginary4,imaginary4);
    float imaginary5=state_fields->statistics.spectrum_imaginary[5];
    float mean_square=motion_finalize_multiply(squared_magnitude_sum,1.0f/256.0f);
    float real5=state_fields->statistics.spectrum_real[5];
    float pair4=motion_finalize_add(imaginary_square4,real_square4);
    float imaginary_square5=motion_finalize_multiply(imaginary5,imaginary5);
    float magnitude_squares=state_fields->statistics.magnitude_squares;
    spectral_energy=motion_finalize_add(pair3,spectral_energy);
    float real_square5=motion_finalize_multiply(real5,real5);
    float centered=motion_finalize_subtract(magnitude_squares,mean_square);
    float real6=state_fields->statistics.spectrum_real[6];
    float imaginary6=state_fields->statistics.spectrum_imaginary[6];
    float alternating=state_fields->alternating_magnitude_sum;
    spectral_energy=motion_finalize_add(pair4,spectral_energy);
    float pair5=motion_finalize_add(imaginary_square5,real_square5);
    float centered_scaled=motion_finalize_multiply(centered,256.0f);
    float alternating_square=motion_finalize_multiply(alternating,alternating);
    float real_square6=motion_finalize_multiply(real6,real6);
    float imaginary_square6=motion_finalize_multiply(imaginary6,imaginary6);
    spectral_energy=motion_finalize_add(pair5,spectral_energy);
    float residual_energy=motion_finalize_subtract(centered_scaled,alternating_square);
    float pair6=motion_finalize_add(real_square6,imaginary_square6);
    float half_residual_energy=motion_finalize_multiply(residual_energy,0.5f);
    spectral_energy=motion_finalize_add(pair6,spectral_energy);
    float noise=motion_finalize_subtract(half_residual_energy,spectral_energy);
    noise=0.0f<noise ? motion_finalize_multiply(noise,1.0f/256.0f) : 0.0f;

    state_fields->final_statistics[0]=motion_finalize_quantize_q8(motion_finalize_multiply(nonzero_count_float,1.0f/256.0f));
    state_fields->final_statistics[1]=motion_finalize_quantize_q8(math_log1pf(mean_magnitude));
    state_fields->final_statistics[2]=motion_finalize_quantize_q8(math_log1pf(percentile95_magnitude));
    float sign_fraction=0.0f;
    unsigned int sign_comparisons=state_fields->statistics.sign_comparisons;
    if (sign_comparisons!=0)
        sign_fraction=motion_finalize_divide(motion_finalize_unsigned_to_float(state_fields->statistics.sign_changes),
            motion_finalize_unsigned_to_float(sign_comparisons));
    state_fields->final_statistics[3]=motion_finalize_quantize_q8(sign_fraction);
    state_fields->final_statistics[4]=motion_finalize_quantize_q8(math_log1pf(noise));

    MotionFilterVector tail_filtered[4];
    if (motion_filter_finish(&processing_state->filters[1],(float *)tail_filtered)!=4) return -5;
    for (unsigned int tail_index=0;tail_index<4;++tail_index) {
        int raw_y=state_fields->core.raw_samples[252+tail_index].y;
        int raw_x=state_fields->core.raw_samples[252+tail_index].x;
        motion_extract_sample_features(&state_fields->feature_windows[1],124+tail_index,raw_x,raw_y,
            &tail_filtered[tail_index],&state_fields->tail_features[tail_index]);
    }

    union MotionCompletedSummary {MotionCoreSummary summary;unsigned int words[25];} completed_summary;
    _Static_assert(sizeof(completed_summary)==100,"completed summary storage");
    _Static_assert(_Alignof(__typeof__(completed_summary))==4,"completed summary alignment");
    _Static_assert(__builtin_offsetof(__typeof__(completed_summary),summary)==0,"summary offset");
    _Static_assert(__builtin_offsetof(__typeof__(completed_summary),words)==0,"word view offset");
    memset(&completed_summary,0,100);
    memcpy(completed_summary.summary.statistics,(const void *)state_fields->final_statistics,10);
    volatile MotionFeatureWindow *feature_window=&state_fields->feature_windows[1];
    completed_summary.summary.last_nonzero_axis.x=feature_window->last_nonzero_axis.x;
    completed_summary.summary.previous_raw.x=(short)motion_finalize_truncate_signed(feature_window->previous_raw.x);
    completed_summary.summary.previous_nonzero_raw.x=(short)motion_finalize_truncate_signed(feature_window->previous_nonzero_raw.x);
    int vector_x=motion_finalize_quantize_q16(feature_window->previous_filtered.x);
    completed_summary.words[6]=(unsigned int)vector_x;
    completed_summary.summary.previous_raw.y=(short)motion_finalize_truncate_signed(feature_window->previous_raw.y);
    completed_summary.summary.previous_nonzero_raw.y=(short)motion_finalize_truncate_signed(feature_window->previous_nonzero_raw.y);
    completed_summary.summary.last_nonzero_axis.y=feature_window->last_nonzero_axis.y;
    int vector_y=motion_finalize_quantize_q16(feature_window->previous_filtered.y);
    unsigned short activity_weight=feature_window->activity_run_length;
    unsigned char activity_mode=feature_window->previous_activity;
    completed_summary.words[7]=(unsigned int)vector_y;
    completed_summary.summary.activity_weight=activity_weight;
    completed_summary.summary.activity_mode=activity_mode;
    memcpy(completed_summary.summary.activity_flags,(const void *)state_fields->late_activity,60);
    completed_summary.summary.activity_count=60;
    completed_summary.summary.activity_cursor=0;
    int status=motion_core_apply_summary(&processing_state->core,&completed_summary.summary);
    if (status!=0) return status;

    for (unsigned int unit_index=0;unit_index<80;++unit_index)
        state_fields->network_inputs[unit_index]=motion_finalize_multiply(motion_finalize_signed_to_float(state_fields->core.hidden_state[unit_index]),1.0f/32768.0f);
    const volatile short *tail_values=(const volatile short *)state_fields->tail_features;
    for (unsigned int value_index=0;value_index<60;++value_index)
        state_fields->network_inputs[80+value_index]=motion_finalize_multiply(motion_finalize_signed_to_float(tail_values[value_index]),1.0f/256.0f);
    /* Cache the five HALFWORDs and model marker before publishing this tail.
     * The firmware checks the cached marker only after all five stores. */
    int statistic3=state_fields->final_statistics[3],statistic4=state_fields->final_statistics[4];
    int statistic0=state_fields->final_statistics[0],statistic1=state_fields->final_statistics[1];
    int statistic2=state_fields->final_statistics[2];
    float statistic_float3=motion_finalize_signed_to_float(statistic3);
    float statistic_float4=motion_finalize_signed_to_float(statistic4);
    float statistic_float0=motion_finalize_signed_to_float(statistic0);
    float statistic_float1=motion_finalize_signed_to_float(statistic1);
    float statistic_float2=motion_finalize_signed_to_float(statistic2);
    float statistic_input0=motion_finalize_multiply(statistic_float0,1.0f/256.0f);
    float statistic_input1=motion_finalize_multiply(statistic_float1,1.0f/256.0f);
    float statistic_input2=motion_finalize_multiply(statistic_float2,1.0f/256.0f);
    float statistic_input3=motion_finalize_multiply(statistic_float3,1.0f/256.0f);
    float statistic_input4=motion_finalize_multiply(statistic_float4,1.0f/256.0f);
    const volatile MotionConfiguration *model_configuration=state_fields->configuration;
    const unsigned char *tail_header=model_configuration->tail_header;
    state_fields->network_inputs[140]=statistic_input0;
    state_fields->network_inputs[141]=statistic_input1;
    state_fields->network_inputs[142]=statistic_input2;
    state_fields->network_inputs[143]=statistic_input3;
    state_fields->network_inputs[144]=statistic_input4;
    if (tail_header==NULL) return -1;
    float normalized_inputs[145],hidden_outputs[16];
    for (unsigned int column_index=0;column_index<145;++column_index) {
        float input_value=state_fields->network_inputs[column_index];
        float input_center=motion_half_to_float((const void *)(model_configuration->dense_input_centers+2*column_index));
        float centered_input=motion_finalize_subtract(input_value,input_center);
        float input_scale=motion_half_to_float((const void *)(model_configuration->dense_input_scales+2*column_index));
        normalized_inputs[column_index]=motion_finalize_multiply(centered_input,input_scale);
    }
    for (unsigned int unit_index=0;unit_index<16;++unit_index)
        hidden_outputs[unit_index]=motion_finalize_hidden_unit(model_configuration,normalized_inputs,unit_index);
    for (unsigned int unit_index=0;unit_index<80;++unit_index)
        state_fields->corrected_hidden[unit_index]=motion_finalize_output_unit(model_configuration,hidden_outputs,unit_index,&state_fields->network_inputs[unit_index]);
    for (unsigned int unit_index=0;unit_index<80;++unit_index)
        state_fields->core.hidden_state[unit_index]=motion_finalize_quantize_hidden(state_fields->corrected_hidden[unit_index]);
    return status;
}
