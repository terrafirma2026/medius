/* Medius v3.4.7 host — app/motion_inference.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * Fixed-point helpers preserve ties-to-even and low-WORD wrapping explicitly.
 * All tables/weights/workspaces are ordinary serialized RAM, not MMIO. */
typedef struct GruGateTerms {
    unsigned int input[3],recurrent[3];
} GruGateTerms;

static unsigned int motion_gru_round_shift(long long signed_value,unsigned int fractional_bits)
{
    int is_negative = signed_value < 0;
    unsigned long long absolute_value = is_negative ? 0ULL-(unsigned long long)signed_value : (unsigned long long)signed_value;
    unsigned long long integer_magnitude = absolute_value>>fractional_bits;
    unsigned long long fraction_bits = absolute_value&((1ULL<<fractional_bits)-1ULL);
    unsigned long long half_interval = 1ULL<<(fractional_bits-1U);
    if (fraction_bits > half_interval || (fraction_bits == half_interval && (integer_magnitude&1ULL))) ++integer_magnitude;
    unsigned int rounded_word = (unsigned int)integer_magnitude;
    return is_negative ? 0U-rounded_word : rounded_word;
}

static unsigned int motion_gru_scale_dot(int dot_product,int scale_q31)
{
    return motion_gru_round_shift((long long)dot_product*scale_q31,31);
}

static int motion_gru_clamp_activation(unsigned int preactivation_word)
{
    int preactivation_q14 = (int)preactivation_word;
    if (preactivation_q14 > 131072) preactivation_q14 = 131072;
    if (preactivation_q14 < -131072) preactivation_q14 = -131072;
    return preactivation_q14;
}

static unsigned int motion_gru_sigmoid(const volatile unsigned short *sigmoid_table,unsigned int preactivation_word)
{
    int preactivation_q14 = motion_gru_clamp_activation(preactivation_word);
    unsigned int table_interval = (unsigned int)(preactivation_q14+131072)>>10;
    if (table_interval == 256U) return sigmoid_table[256];
    int lower_q15 = sigmoid_table[table_interval];
    int upper_q15 = sigmoid_table[table_interval+1U];
    int interpolation_product = (upper_q15-lower_q15)*(int)((unsigned int)preactivation_q14&1023U);
    return (unsigned int)lower_q15+motion_gru_round_shift(interpolation_product,10);
}

static int motion_gru_tanh(const volatile short *tanh_table,unsigned int preactivation_word)
{
    int preactivation_q14 = motion_gru_clamp_activation(preactivation_word);
    unsigned int table_interval = (unsigned int)(preactivation_q14+131072)>>10;
    if (table_interval == 256U) return tanh_table[256];
    int lower_q15 = tanh_table[table_interval];
    int upper_q15 = tanh_table[table_interval+1U];
    int interpolation_product = (upper_q15-lower_q15)*(int)((unsigned int)preactivation_q14&1023U);
    return (int)((unsigned int)lower_q15+motion_gru_round_shift(interpolation_product,10));
}

static void motion_gru_write_hidden_unit(volatile MotionCoreState *core_state,unsigned int unit_index,
    const GruGateTerms *gate_terms,const volatile unsigned short *sigmoid_table,const volatile short *tanh_table)
{
    unsigned int reset_q15 = motion_gru_sigmoid(sigmoid_table,gate_terms->input[0]+gate_terms->recurrent[0]);
    unsigned int update_q15 = motion_gru_sigmoid(sigmoid_table,gate_terms->input[1]+gate_terms->recurrent[1]);
    unsigned int reset_candidate_term = motion_gru_round_shift((long long)(int)reset_q15*(int)gate_terms->recurrent[2],15);
    int candidate_q15 = motion_gru_tanh(tanh_table,gate_terms->input[2]+reset_candidate_term);
    short previous_hidden_q15 = core_state->hidden_state[unit_index];
    /* The complement is a zero-extended unsigned WORD in the original
     * multiply. Preserve its wrap if caller-selected tables return >32768. */
    unsigned int update_complement = 32768U-update_q15;
    long long blended_q30 = (long long)update_complement*candidate_q15+(long long)previous_hidden_q15*(int)update_q15;
    int next_hidden_q15 = (int)motion_gru_round_shift(blended_q30,15);
    if (next_hidden_q15 < -32767) next_hidden_q15 = -32767;
    else if (next_hidden_q15 > 32767) next_hidden_q15 = 32767;
    core_state->next_hidden_state[unit_index] = (short)next_hidden_q15;
}

static int motion_gru_input_dot(const volatile signed char quantized_weights[20],
    const volatile MotionFeatureFrame *input_features)
{
    int dot_product = 0;
    for (unsigned int feature_index = 0;feature_index < 20U;++feature_index) {
        int weight = quantized_weights[feature_index];
        short feature_value = input_features->values[feature_index];
        dot_product += weight*(int)feature_value;
    }
    return dot_product; /* 20 signed8*16 products fit signed32. */
}

static int motion_gru_recurrent_dot(const volatile signed char quantized_weights[80],
    const volatile short previous_hidden[80])
{
    int dot_product = 0;
    for (unsigned int hidden_index = 0;hidden_index < 80U;++hidden_index) {
        int weight = quantized_weights[hidden_index];
        short hidden_value = previous_hidden[hidden_index];
        dot_product += weight*(int)hidden_value;
    }
    return dot_product; /* 80 signed8*16 products also fit signed32. */
}

/* Native entry: 0x4037840c. */
/* Original function-byte SHA-256:
 * 0f31a3a4d092fe2d5ffd294eb0b13060d9bb051e1d8133433c993164eb7b800b. */
/* Run one80-unit fixed-point GRU update from20 signed16 feature values and
 * the previous80 signedQ15 hidden values. No pointer/configuration/phase/
 * sample-count check occurs here. Caller supplies live decoded scales, biases,
 * weights and257-entry sigmoid/tanh tables, with serialized access to the
 * shared accelerated workspace. Load configuration/scales pointer, snapshot
 * the FULL acceleration WORD, then cache all6 signedQ31 scales before choosing
 * the path. Any nonzero flag selects acceleration; no MEMW or mutex is added.
 *
 * Accelerated path splits features20/hidden80 into high and biased-low bytes,
 * zeroing32/80-byte output blocks. Run32-lane input dots and80-lane recurrent
 * dots for240 rows each; second dot passes reconstruct full signed16 products
 * with old<<8 and per-row bias corrections. Fetch table/bias pointers after
 * those calls, scale all6 dot terms for each unit and add the6 model biases
 * modulo32. Scalar path reads serialized20-wide/80-wide weight rows directly,
 * rereading features/hidden per unit without an upfront input snapshot; it
 * preserves the per-gate input/recurrent dot sequence and uses the same scales.
 *
 * Signed64 products are rounded nearest/ties-even after31 fractional bits;
 * narrowing keeps the low32 bits before later signed clamps. Reset/update
 * preactivations are wrapping WORD sums clamped to[-131072,131072] (Q14+/-8).
 * Interpolate unsignedQ15 sigmoid entries using10 fractional bits; clamp the
 * candidate preactivation identically and interpolate signedQ15 tanh entries.
 * Tables are read lower then upper, with entry256 used directly at the top
 * endpoint. Interpolation and reset*candidate-recurrent use ties-even shifts.
 *
 * candidate=tanh(input_candidate + reset*recurrent_candidate/32768).
 * next=round_even(((32768-update)*candidate + update*old_hidden)/32768),
 * then clamp to[-32767,32767]. The native complement is UNSIGNED32; retain its
 * wrap/zero extension for abnormal table values, and low32 wrap after rounding.
 * Write80 next_hidden values separately, then memcpy exactly160 bytes over
 * hidden_state. Intermediate writes/scratch remain if a callee does not return;
 * no reset, allocation, status, rollback or original-build/timing guarantee.
 */
void motion_core_update_features(MotionCoreState *core_state,const MotionFeatureFrame *input_features)
{
    volatile MotionCoreState *state_fields = core_state;
    const volatile MotionDecodedConfiguration *decoded_configuration = state_fields->configuration;
    const volatile MotionGruScales *source_gate_scales = decoded_configuration->gru_scales;
    unsigned int use_accelerator = MOTION_GRU_ACCELERATED;
    MotionGruScales gate_scales;
    gate_scales.input[0] = source_gate_scales->input[0];
    gate_scales.input[1] = source_gate_scales->input[1];
    gate_scales.input[2] = source_gate_scales->input[2];
    gate_scales.recurrent[0] = source_gate_scales->recurrent[0];
    gate_scales.recurrent[1] = source_gate_scales->recurrent[1];
    gate_scales.recurrent[2] = source_gate_scales->recurrent[2];
    if (use_accelerator != 0) {
        volatile MotionGruWorkspace *workspace = MOTION_GRU_WORKSPACE;
        motion_split_feature_bytes((const volatile unsigned short *)input_features,20,32,
            (volatile unsigned char *)&workspace->input_high,(volatile unsigned char *)&workspace->input_low);
        motion_split_feature_bytes((const volatile unsigned short *)core_state->hidden_state,80,80,
            (volatile unsigned char *)&workspace->hidden_high,(volatile unsigned char *)&workspace->hidden_low);
        motion_dot_s8_32(MOTION_GRU_INPUT_WEIGHTS,&workspace->input_high,workspace->input_dot,240);
        motion_accumulate_s8_32(MOTION_GRU_INPUT_WEIGHTS,&workspace->input_low,
            workspace->input_dot,240,MOTION_GRU_INPUT_CORRECTIONS);
        motion_dot_s8_80(MOTION_GRU_RECURRENT_WEIGHTS,&workspace->hidden_high,workspace->recurrent_dot,240);
        motion_accumulate_s8_80(MOTION_GRU_RECURRENT_WEIGHTS,&workspace->hidden_low,
            workspace->recurrent_dot,240,MOTION_GRU_RECURRENT_CORRECTIONS);
        const volatile short *tanh_table = decoded_configuration->tanh_q15;
        const volatile unsigned short *sigmoid_table = decoded_configuration->sigmoid_q15;
        const volatile int *model_biases = decoded_configuration->gru_bias_words;
        for (unsigned int unit_index = 0;unit_index < 80U;++unit_index) {
            GruGateTerms gate_terms;
            for (unsigned int gate_index = 0;gate_index < 3U;++gate_index) {
                unsigned int matrix_row = gate_index*80U+unit_index;
                int input_dot_product = (int)workspace->input_dot[matrix_row];
                unsigned int input_term = motion_gru_scale_dot(input_dot_product,gate_scales.input[gate_index]);
                int recurrent_dot_product = (int)workspace->recurrent_dot[matrix_row];
                unsigned int input_bias = (unsigned int)model_biases[matrix_row];
                gate_terms.input[gate_index] = input_term+input_bias;
                unsigned int recurrent_term = motion_gru_scale_dot(recurrent_dot_product,gate_scales.recurrent[gate_index]);
                unsigned int recurrent_bias = (unsigned int)model_biases[240U+matrix_row];
                gate_terms.recurrent[gate_index] = recurrent_term+recurrent_bias;
            }
            motion_gru_write_hidden_unit(state_fields,unit_index,&gate_terms,sigmoid_table,tanh_table);
        }
    } else {
        const volatile short *tanh_table = decoded_configuration->tanh_q15;
        const volatile MotionGruWeights *model_weights = decoded_configuration->gru_weights;
        const volatile unsigned short *sigmoid_table = decoded_configuration->sigmoid_q15;
        const volatile int *model_biases = decoded_configuration->gru_bias_words;
        const volatile MotionFeatureFrame *feature_values = input_features;
        for (unsigned int unit_index = 0;unit_index < 80U;++unit_index) {
            GruGateTerms gate_terms;
            for (unsigned int gate_index = 0;gate_index < 3U;++gate_index) {
                unsigned int matrix_row = gate_index*80U+unit_index;
                int input_dot_product = motion_gru_input_dot(model_weights->input[gate_index][unit_index],feature_values);
                unsigned int input_term = motion_gru_scale_dot(input_dot_product,gate_scales.input[gate_index]);
                unsigned int input_bias = (unsigned int)model_biases[matrix_row];
                gate_terms.input[gate_index] = input_term+input_bias;
                int recurrent_dot_product = motion_gru_recurrent_dot(model_weights->recurrent[gate_index][unit_index],state_fields->hidden_state);
                unsigned int recurrent_term = motion_gru_scale_dot(recurrent_dot_product,gate_scales.recurrent[gate_index]);
                unsigned int recurrent_bias = (unsigned int)model_biases[240U+matrix_row];
                gate_terms.recurrent[gate_index] = recurrent_term+recurrent_bias;
            }
            motion_gru_write_hidden_unit(state_fields,unit_index,&gate_terms,sigmoid_table,tanh_table);
        }
    }
    memcpy(core_state->hidden_state,core_state->next_hidden_state,160);
}
