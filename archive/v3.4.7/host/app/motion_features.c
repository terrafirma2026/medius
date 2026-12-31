/* Medius v3.4.7 host — app/motion_features.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not extra native firmware entries. Retain
 * separate ROM unsigned64 divide/remainder boundaries and tie-to-even rules. */
extern unsigned long long motion_feature_udiv64(unsigned long long value,
    unsigned long long divisor) __asm__("__udivdi3");
extern unsigned long long motion_feature_umod64(unsigned long long value,
    unsigned long long divisor) __asm__("__umoddi3");

/* Round a signed component ratio to nearest, with half ties to even.
 * The normalization caller supplies |numerator| <= 2^31*32767 and a nonzero
 * unsigned32 magnitude. Preserve separate ROM unsigned division/remainder. */
static long long motion_feature_round_ratio(long long numerator,unsigned int denominator)
{
    int is_negative = numerator < 0;
    unsigned long long absolute_numerator = is_negative ? 0ULL - (unsigned long long)numerator : (unsigned long long)numerator;
    unsigned long long integer_quotient = motion_feature_udiv64(absolute_numerator,denominator);
    unsigned long long division_remainder = motion_feature_umod64(absolute_numerator,denominator);
    unsigned long long twice_remainder = division_remainder + division_remainder;
    if (twice_remainder > denominator || (twice_remainder == denominator && (integer_quotient & 1ULL))) ++integer_quotient;
    return is_negative ? -(long long)integer_quotient : (long long)integer_quotient;
}

/* Clamp a signed64 normalized component to [-32767,32767], excluding -32768. */
static short motion_feature_clamp_q15(long long normalized_component)
{
    if (normalized_component < -32767) return -32767;
    if (normalized_component > 32767) return 32767;
    return (short)normalized_component;
}

/* Round the signed table-interpolation product divided by65536, ties to even.
 * Caller bounds |product| by65535*65535, so integer-part negation fits signed32. */
static int motion_feature_round_q16(long long interpolation_product)
{
    int is_negative = interpolation_product < 0;
    unsigned long long absolute_product = is_negative ? 0ULL - (unsigned long long)interpolation_product : (unsigned long long)interpolation_product;
    unsigned int integer_part = (unsigned int)(absolute_product >> 16);
    unsigned int fraction_bits = (unsigned int)absolute_product & 0xffffU;
    if (fraction_bits > 0x8000U || (fraction_bits == 0x8000U && (integer_part & 1U))) ++integer_part;
    return is_negative ? -(int)integer_part : (int)integer_part;
}

/* Native entry: 0x40377fd4. */
/* Original function-byte SHA-256:
 * 7d7a43c045eaa9189c5462d28cbcb6fcd0e832de0d32e1fe228472d098dc5d2a. */
/* Compute floor(sqrt(x*x+y*y)) using the native unsigned64 restoring square
 * root algorithm, then write its unsigned32 magnitude FIRST. Signed32 input
 * squares are widened before addition, so the largest sum is exactly2^63.
 * The native high-root guard saturates a result aboveUINT32_MAX; valid signed32
 * inputs cannot reach it. Zero magnitude writes direction X0 thenY0 and stops.
 *
 * For nonzero magnitude, divide each signed64 component*32767 by the cached
 * integer magnitude, round nearest with ties to even and clamp to[-32767,32767].
 * Finish both component calculations before storing signed16 X thenY. This is
 * normalization by the FLOOR magnitude, not a floating Euclidean unit vector;
 * e.g.(1,1) yields magnitude1 and direction(32767,32767). No NULL checks, lock,
 * rounding-mode dependence or error return. Magnitude/output overlap retains
 * the initial WORD write and subsequent two HALFWORD stores in native order.
 */
void motion_normalize_vector_q15(int vector_x,int vector_y,volatile MotionDirectionQ15 *output_direction,
    volatile unsigned int *output_magnitude)
{
    unsigned long long squared_magnitude = (unsigned long long)((long long)vector_x*vector_x) +
        (unsigned long long)((long long)vector_y*vector_y);
    unsigned long long root_bit = 1ULL << 62;
    while (root_bit > squared_magnitude) root_bit >>= 2;
    unsigned long long integer_root = 0;
    while (root_bit != 0) {
        unsigned long long trial_root = integer_root + root_bit;
        integer_root >>= 1;
        if (trial_root <= squared_magnitude) {
            squared_magnitude -= trial_root;
            integer_root += root_bit;
        }
        root_bit >>= 2;
    }
    unsigned int integer_magnitude = integer_root > 0xffffffffULL ? 0xffffffffU : (unsigned int)integer_root;
    *output_magnitude = integer_magnitude;
    if (integer_magnitude == 0) {
        output_direction->x = 0;
        output_direction->y = 0;
        return;
    }
    long long normalized_x = motion_feature_round_ratio((long long)vector_x*32767,integer_magnitude);
    long long normalized_y = motion_feature_round_ratio((long long)vector_y*32767,integer_magnitude);
    short output_x = motion_feature_clamp_q15(normalized_x);
    short output_y = motion_feature_clamp_q15(normalized_y);
    output_direction->x = output_x;
    output_direction->y = output_y;
}

/* Native entry: 0x403782f8. */
/* Original function-byte SHA-256:
 * 3cf7448b2e6b5f8ad5542a925ce4cbe205fb89d35a1456de7d3b4dbaa9848afa. */
/* Approximate ln(unsigned64 magnitude/2^20) in signedQ14. Magnitude arrives as
 * explicit LOW/HIGH WORDs after an ignored ABI word. Zero returns-262144
 * (-16 inQ14) without reading configuration. Otherwise normalize its leading
 * bit to bit24, discard lower bits, subtract2^24 and use an8-bit interval plus
 *16-bit fraction. Read the cached signed16 table's upper entry before lower;
 * interpolate their difference with signed nearest/ties-even Q16 rounding.
 * The native fallback reads entry256 if interval>255. Add (floor_log2-20)*11357
 * using the firmware's rounded Q14 ln(2), not a floating logarithm.
 *
 * The embedded configuration table contains round(ln(1+i/256)*16384),0..256.
 * It remains a borrowed caller-selected table: no table identity, pointer,
 * length, monotonicity or lock checks are added. No configuration dereference
 * occurs on the zero path. This is a fixed-point approximation, not libm log.
 */
int motion_lookup_log_magnitude(const volatile MotionDecodedConfiguration *decoded_configuration,
    unsigned int unused_word,unsigned int magnitude_bits_low,unsigned int magnitude_bits_high)
{
    (void)unused_word;
    unsigned long long magnitude_bits = ((unsigned long long)magnitude_bits_high << 32) | magnitude_bits_low;
    if (magnitude_bits == 0) return -262144;
    unsigned int leading_bit_index = magnitude_bits_high != 0 ? 63U-__builtin_clz(magnitude_bits_high) : 31U-__builtin_clz(magnitude_bits_low);
    unsigned int normalized_bits = leading_bit_index < 24U ? magnitude_bits_low << (24U-leading_bit_index) :
        (unsigned int)(magnitude_bits >> (leading_bit_index-24U));
    unsigned int mantissa_remainder = normalized_bits - 0x01000000U;
    unsigned int table_interval = mantissa_remainder >> 16;
    const volatile short *logarithm_table = decoded_configuration->log_mantissa_q14;
    int interpolated_log_q14;
    if (table_interval > 255U) interpolated_log_q14 = logarithm_table[256];
    else {
        int upper_log_q14 = logarithm_table[table_interval+1U];
        int lower_log_q14 = logarithm_table[table_interval];
        long long interpolation_product = (long long)(upper_log_q14-lower_log_q14)*(mantissa_remainder & 0xffffU);
        interpolated_log_q14 = lower_log_q14 + motion_feature_round_q16(interpolation_product);
    }
    return ((int)leading_bit_index-20)*11357 + interpolated_log_q14;
}

/* Native entry: 0x403790dc. */
/* Original function-byte SHA-256:
 * f37dcb89a1acd5a15af787ea8b3ecdf73578a4a7a7598368ee7e867a62092ee4. */
/* Validate core, its configuration pointer, input and phase in that order.
 * NULL core/configuration/input returns-1; phase other than1 returns-5, with
 * no copy/update. Otherwise memcpy exactly40 input bytes into the embedded
 * latest_features cache at+0x7d4, call core_update_features(core,&cache), then
 * return0 regardless of the callee's return register. This wrapper supplies
 * no inference algorithm, count advancement, overlap repair, lock or rollback.
 * Input must expose all20 halfwords, including any caller-reserved values.
 */
int motion_core_submit_features(MotionCoreState *core_state,const MotionFeatureFrame *input_features)
{
    if (core_state == NULL) return -1;
    volatile MotionCoreState *state_fields = core_state;
    if (state_fields->configuration == NULL) return -1;
    if (input_features == NULL) return -1;
    if (state_fields->phase != 1U) return -5;
    memcpy(&core_state->latest_features,input_features,40);
    motion_core_update_features(core_state,&core_state->latest_features);
    return 0;
}

/* Native entry: 0x4037b0ac. */
/* Original function-byte SHA-256:
 * 3521f4b2a18542aa43033cac651e7cb8c95ad8c1be87790976c5b9f44de9ae83. */
/* Zero clear_length bytes at high_bytes, then at biased_low_bytes, even when
 * count<=0. For positive signed count, write that many bytes to each output:
 * high is the signed16 sample's high byte; low is (raw low byte-128) modulo256.
 * Read input twice per sample, with the high-byte store BETWEEN the reads;
 * overlapping input/output therefore retains this native access dependence.
 * Output overlap also preserves high-then-low stores and both initial memsets.
 * count is NOT capped by clear_length. Caller supplies valid aligned input,
 * count readable halfwords and adequate output buffers; no validation, lock,
 * sign extension into larger output elements or allocation occurs here.
 */
void motion_split_feature_bytes(const volatile unsigned short *input_samples,int sample_count,
    unsigned int clear_length,volatile unsigned char *high_bytes,volatile unsigned char *biased_low_bytes)
{
    memset((void *)high_bytes,0,clear_length);
    memset((void *)biased_low_bytes,0,clear_length);
    if (sample_count <= 0) return;
    for (unsigned int sample_index = 0;sample_index < (unsigned int)sample_count;++sample_index) {
        unsigned int first_sample_bits = input_samples[sample_index];
        high_bytes[sample_index] = (unsigned char)(first_sample_bits >> 8);
        unsigned int second_sample_bits = input_samples[sample_index];
        biased_low_bytes[sample_index] = (unsigned char)(second_sample_bits - 128U);
    }
}

/* Native entry: 0x4200c6fc. */
/* Original function-byte SHA-256:
 * fc7a65a403c0a3f1b8d0210afbcfc1fe49077acbdda44800ba06e90095c8bb8b. */
/* Read a little-endian IEEE binary16 from two bytes, HIGH byte before LOW,
 * and return the corresponding binary32 bit pattern in the normal float ABI.
 * No pointer check or alignment requirement beyond readable bytes. Preserve
 * sign, signed zero, infinity and every NaN payload/signaling bit; no floating
 * arithmetic or forced quieting. Normalize subnormal mantissas by shifting
 * until bit10 is set and decrementing the exponent. All binary16 finite values
 * are exactly representable in binary32. The native final4-byte stack memcpy
 * is represented by a union bit view, not an arithmetic float conversion.
 */
float motion_half_to_float(const void *little_endian_half)
{
    const volatile unsigned char *half_bytes = little_endian_half;
    unsigned int high_byte = half_bytes[1];
    unsigned int low_byte = half_bytes[0];
    unsigned int half_bits = (high_byte << 8) | low_byte;
    unsigned int sign_bits = (half_bits & 0x8000U) << 16;
    unsigned int half_exponent = (half_bits >> 10) & 31U;
    unsigned int half_fraction = half_bits & 0x3ffU;
    unsigned int float_bits = sign_bits;
    if (half_exponent == 0) {
        if (half_fraction != 0) {
            int binary_exponent = -14;
            do {half_fraction <<= 1;--binary_exponent;} while ((half_fraction & 0x400U) == 0);
            float_bits |= ((unsigned int)(binary_exponent + 127) << 23) | ((half_fraction & 0x3ffU) << 13);
        }
    } else {
        float_bits |= half_fraction << 13;
        float_bits |= half_exponent == 31U ? 0x7f800000U : (half_exponent + 112U) << 23;
    }
    union MotionHalfFloatBits {unsigned int bits;float value;} representation = {.bits = float_bits};
    _Static_assert(sizeof(representation) == 4,"binary32 representation size");
    _Static_assert(_Alignof(__typeof__(representation)) == 4,"binary32 representation alignment");
    _Static_assert(__builtin_offsetof(__typeof__(representation),bits) == 0,"bit view offset");
    _Static_assert(__builtin_offsetof(__typeof__(representation),value) == 0,"float view offset");
    return representation.value;
}

/* Native entry: 0x4200e2e0. */
/* Original function-byte SHA-256:
 * 5817c36d9cc14b2a3c2681c010ac69d9ed863b44f7428a198f9b46f47400a9e9. */
/* Install a completed256-sample summary into a phase1 core. NULL core,
 * configuration or summary returns-1. Wrong phase/sample count, activity_count
 *>60 or activity_cursor>59 returns-5 before mutation (checks occur in that
 * order, count before cursor). Caller supplies a readable97-byte prefix with
 * aligned native halfwords; bytes22/23 are ignored. No length field exists.
 *
 * Copy10 statistics bytes, three4-byte parameter blocks and the8-byte Q16
 * vector in order; copy activity weight as16 bits, mode as8 bits, then60 flag
 * bytes. Reload count then cursor and publish their packed little-endian16
 * indices. Read vector Y before X, normalize into direction/magnitude and set
 * direction X=32767 only if both resulting components are0. Finally memset
 * the two residual WORDs to0 and return0. Other state is retained. Copies use
 * memcpy, with no overlap repair, second validation, rollback or serialization;
 * an aliased summary can be changed by earlier writes before its later reads.
 */
int motion_core_apply_summary(MotionCoreState *core_state,const MotionCoreSummary *input_summary)
{
    if (core_state == NULL) return -1;
    volatile MotionCoreState *state_fields = core_state;
    if (state_fields->configuration == NULL) return -1;
    if (input_summary == NULL) return -1;
    if (state_fields->phase != 1U) return -5;
    if (state_fields->samples != 256U) return -5;
    const volatile MotionCoreSummary *summary_fields = input_summary;
    if (summary_fields->activity_count > 60U) return -5;
    if (summary_fields->activity_cursor > 59U) return -5;
    memcpy(core_state->summary_statistics,input_summary->statistics,10);
    memcpy(&core_state->summary_parameters[0],input_summary->parameters_le[0],4);
    memcpy(&core_state->summary_parameters[1],input_summary->parameters_le[1],4);
    memcpy(&core_state->summary_parameters[2],input_summary->parameters_le[2],4);
    memcpy(core_state->summary_vector_q16,input_summary->vector_q16_le,8);
    state_fields->summary_activity_weight = summary_fields->activity_weight;
    state_fields->summary_activity_mode = summary_fields->activity_mode;
    memcpy(core_state->summary_activity_flags,input_summary->activity_flags,60);
    unsigned int activity_count = summary_fields->activity_count;
    unsigned int activity_cursor = summary_fields->activity_cursor;
    state_fields->summary_activity_indices = (unsigned short)((activity_count << 8) | activity_cursor);
    int vector_y = state_fields->summary_vector_q16[1];
    int vector_x = state_fields->summary_vector_q16[0];
    motion_normalize_vector_q15(vector_x,vector_y,&state_fields->direction,&state_fields->summary_vector_magnitude);
    if (state_fields->direction.x == 0 && state_fields->direction.y == 0) state_fields->initial_halfword = 32767;
    memset(core_state->residual,0,8);
    return 0;
}
