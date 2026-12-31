/* Medius v3.4.7 host — app/motion_output.c.
 * Instruction-checked fixed-point recurrent motion rendering.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * WORD arithmetic wraps explicitly. Signed fixed-point reductions round to
 * nearest, ties to even, before retaining the native low WORD.
 * Borrowed model tables and shared workspaces require serialized callers. */
extern unsigned long long motion_output_divide(unsigned long long numerator,
    unsigned long long denominator) __asm__("__udivdi3");
extern unsigned long long motion_output_remainder(unsigned long long numerator,
    unsigned long long denominator) __asm__("__umoddi3");

static unsigned long long motion_output_absolute(long long signed_value)
{
    return signed_value < 0 ? 0ULL-(unsigned long long)signed_value : (unsigned long long)signed_value;
}

static unsigned int motion_output_round_shift(long long signed_value,unsigned int fractional_bits)
{
    unsigned long long absolute_value=motion_output_absolute(signed_value);
    unsigned long long integer_magnitude=absolute_value>>fractional_bits;
    unsigned long long fraction_bits=absolute_value&((1ULL<<fractional_bits)-1ULL);
    unsigned long long half_threshold=1ULL<<(fractional_bits-1U);
    if (fraction_bits>half_threshold || (fraction_bits==half_threshold && (integer_magnitude&1ULL))) ++integer_magnitude;
    unsigned int rounded_word=(unsigned int)integer_magnitude;
    return signed_value<0 ? 0U-rounded_word : rounded_word;
}

static int motion_output_clamp_signed(int input_value,int lower_bound,int upper_bound)
{
    if (input_value<lower_bound) return lower_bound;
    if (input_value>upper_bound) return upper_bound;
    return input_value;
}

static int motion_output_project_feature(long long projected_value,unsigned int fractional_bits)
{
    return motion_output_clamp_signed((int)motion_output_round_shift(projected_value,fractional_bits),-1024,1024);
}

static int motion_output_direction_cosine_q15(int input_x,int input_y,int previous_x,int previous_y,
    unsigned int input_magnitude,unsigned int previous_magnitude)
{
    long long x_product=(long long)input_x*previous_x;
    long long y_product=(long long)input_y*previous_y;
    unsigned long long dot_word=(unsigned long long)x_product+(unsigned long long)y_product;
    /* Two signed32 products cannot overflow negatively. Saturate the one
     * positive-overflow case rather than overflowing a C signed addition. */
    if (x_product>0 && y_product>0 && dot_word>0x7fffffffffffffffULL)
        dot_word=0x7fffffffffffffffULL;
    long long signed_dot=(long long)dot_word;
    unsigned long long absolute_dot=motion_output_absolute(signed_dot);
    unsigned long long magnitude_product=(unsigned long long)input_magnitude*previous_magnitude;
    unsigned int quotient_q15=(unsigned int)motion_output_divide(absolute_dot,magnitude_product);
    unsigned long long division_remainder=motion_output_remainder(absolute_dot,magnitude_product);
    for (unsigned int fraction_index=0;fraction_index<15U;++fraction_index) {
        quotient_q15<<=1;
        unsigned long long remainder_complement=magnitude_product-division_remainder;
        if (division_remainder>=remainder_complement) {
            division_remainder-=remainder_complement;
            quotient_q15|=1U;
        } else division_remainder+=division_remainder;
    }
    unsigned long long remainder_complement=magnitude_product-division_remainder;
    if (division_remainder>remainder_complement || (division_remainder==remainder_complement && (quotient_q15&1U))) ++quotient_q15;
    if (signed_dot<0) quotient_q15=0U-quotient_q15;
    return motion_output_clamp_signed((int)quotient_q15,-32768,32768);
}

static unsigned int motion_output_lookup_sigmoid_q15(const volatile unsigned short *sigmoid_table,int activation_q14)
{
    activation_q14=motion_output_clamp_signed(activation_q14,-131072,131072);
    unsigned int table_interval=(unsigned int)(activation_q14+131072)>>10;
    if (table_interval==256U) return sigmoid_table[256];
    int lower_q15=sigmoid_table[table_interval];
    int upper_q15=sigmoid_table[table_interval+1U];
    int interpolation_product=(upper_q15-lower_q15)*(int)((unsigned int)activation_q14&1023U);
    return (unsigned int)lower_q15+motion_output_round_shift(interpolation_product,10);
}

static unsigned int motion_output_lookup_exponential(const volatile unsigned int *exponential_table,int relative_logit_q14)
{
    if (relative_logit_q14>0) return exponential_table[0];
    if (relative_logit_q14 < -262144) return exponential_table[256];
    unsigned int delta_magnitude=0U-(unsigned int)relative_logit_q14;
    unsigned int table_interval=delta_magnitude>>10;
    if (table_interval==256U) return exponential_table[256];
    unsigned int lower_weight=exponential_table[table_interval];
    unsigned int upper_weight=exponential_table[table_interval+1U];
    /* The native interpolation multiply retains only its signed low WORD. */
    int interpolation_product32=(int)((upper_weight-lower_weight)*(delta_magnitude&1023U));
    return lower_weight+motion_output_round_shift(interpolation_product32,10);
}

static unsigned int motion_output_random_u23(unsigned long long mixed_seed)
{
    mixed_seed^=mixed_seed>>30;
    mixed_seed*=0xbf58476d1ce4e5b9ULL;
    mixed_seed^=mixed_seed>>27;
    mixed_seed*=0x94d049bb133111ebULL;
    unsigned int mixed_high=(unsigned int)(mixed_seed>>32);
    mixed_high^=mixed_high>>31;
    return mixed_high>>9;
}

static int motion_output_dot_s8_s16(const volatile signed char quantized_weights[80],
    const volatile short hidden_values[80])
{
    int dot_product=0;
    for (unsigned int hidden_index=0;hidden_index<80U;++hidden_index) {
        int weight=quantized_weights[hidden_index];
        short hidden_value=hidden_values[hidden_index];
        dot_product+=weight*(int)hidden_value;
    }
    return dot_product; /* Eighty signed8*16 products fit signed32. */
}

/* Native entry: 0x40379124. */
/* Original function-byte SHA-256:
 * d202e74450e9e75ce941a134c2e8ab8455b219d189ac4cfe99f1fcdab0d50b9c. */
/* Render one signed Q16 input vector through the 80-unit recurrent model.
 * core/output/configuration must be nonnull (-1), and core phase must be2
 * (-5). The configured model, LUTs and shared accelerator cache are borrowed;
 * no allocation, lock, timeout or table-length validation is supplied here.
 * lower/upper are optional signed32 X/Y limits, applied only when both exist.
 *
 * Add input to signed residuals in64 bits, normalize the input direction and
 * build20 signed16 features: speed/change/turn, directional projections,
 * activity history, log speed and five cached summary statistics. Update the
 * recurrent hidden state, evaluate a Q15 sigmoid gate, and derive a23-bit
 * random sample from the seed and render counter. Force sampling for large
 * residuals, suppress sufficiently small stationary input, otherwise compare
 * midpoint random probability against the gate using integer arithmetic.
 *
 * Sampling projects hidden state to121 logits on an11x11 grid. Normalize and
 * rescale six Chebyshev rings from the original ROM index tables, penalize
 * perpendicular displacement, convert relative logits to Q20 weights and
 * choose the first CDF crossing using a second deterministic random sample.
 * Scalar and accelerated paths are both retained. The acceleration WORD is
 * read twice; the projection path reuses the earlier split hidden buffers.
 * A flag change from scalar gate to accelerated projection uses stale buffers,
 * just as the native code does. There is no local synchronization repair.
 *
 * Round residual+input to integer output, suppress small per-axis reversals
 * BEFORE adding the sampled grid offset, then clamp to signed16 core limits
 * and optional signed32 bounds. Negative/reversed limits are not sanitized.
 * When sampling is skipped, force output zero and retain the entire residual.
 * Return-7 if Y, then X residual cannot fit signed32. Earlier direction,
 * feature/input, recurrent, logit/weight and random writes survive that error;
 * output/residual/history/counter and last gate/index are success-only writes.
 *
 * Success stores low16 output components, residuals computed with the full
 * signed32 candidates, activity/run/history and per-axis last nonzero output.
 * A corrupt history cursor is used before modulo60; counts are not validated.
 * Increment a freshly reloaded64-bit counter after output Y then X stores.
 * Index120 is recorded even when no grid was sampled. Static instruction and
 * ABI/layout review does not establish runtime model accuracy or concurrency.
 */
int motion_core_render_impl(MotionCoreState *core_state,
    int input_x_q16,int input_y_q16,const int lower_bounds_xy[2],const int upper_bounds_xy[2],MotionDelta *output_delta)
{
    if (!core_state || !output_delta) return -1;
    volatile MotionCoreState *state_fields=core_state;
    const volatile MotionDecodedConfiguration *decoded_configuration=state_fields->configuration;
    if (!decoded_configuration) return -1;
    if (state_fields->phase!=2U) return -5;

    int residual_x=(int)state_fields->residual[0];
    int residual_y=(int)state_fields->residual[1];
    long long total_x=(long long)residual_x+input_x_q16;
    long long total_y=(long long)residual_y+input_y_q16;
    volatile MotionDirectionQ15 normalized_direction;
    volatile unsigned int input_magnitude;
    motion_normalize_vector_q15(input_x_q16,input_y_q16,&normalized_direction,&input_magnitude);
    unsigned int current_magnitude=input_magnitude;
    unsigned int previous_magnitude=state_fields->summary_vector_magnitude;
    long long speed_change=(long long)current_magnitude-previous_magnitude;
    if (speed_change>196608) speed_change=196608;
    else if (speed_change < -196608) speed_change=-196608;

    int direction_x,direction_y,turn=0;
    if (current_magnitude==0U) {
        direction_y=state_fields->direction.y;
        direction_x=state_fields->direction.x;
    } else {
        direction_y=normalized_direction.y;
        direction_x=normalized_direction.x;
        state_fields->direction.x=(short)direction_x;
        state_fields->direction.y=(short)direction_y;
        if (previous_magnitude!=0U) {
            int previous_input_x=state_fields->summary_vector_q16[0];
            int previous_input_y=state_fields->summary_vector_q16[1];
            int cosine=motion_output_direction_cosine_q15(input_x_q16,input_y_q16,previous_input_x,previous_input_y,
                current_magnitude,previous_magnitude);
            turn=(int)motion_output_round_shift((long long)(32768-cosine)*256,15);
        }
    }
    int perpendicular_x=(short)(0U-(unsigned int)direction_y);
    int previous_nonzero_y=state_fields->previous_nonzero_output.y;
    int previous_output_x=state_fields->previous_output.x;
    int previous_output_y=state_fields->previous_output.y;
    int previous_nonzero_x=state_fields->previous_nonzero_output.x;
    long long forward=total_x*direction_x+total_y*direction_y;
    long long lateral=total_x*perpendicular_x+total_y*direction_x;
    long long previous_forward=(long long)previous_output_x*direction_x+(long long)previous_output_y*direction_y;
    long long previous_lateral=(long long)previous_output_x*perpendicular_x+(long long)previous_output_y*direction_x;
    long long nonzero_forward=(long long)previous_nonzero_x*direction_x+(long long)previous_nonzero_y*direction_y;
    long long nonzero_lateral=(long long)previous_nonzero_x*perpendicular_x+(long long)previous_nonzero_y*direction_x;
    unsigned int activity_count=state_fields->summary_activity_count;
    unsigned int inactive_count=0;
    const volatile unsigned char *activity_history=(const volatile unsigned char *)state_fields+0xc4U;
    for (unsigned int activity_index=0;activity_index<activity_count;++activity_index)
        if (activity_history[activity_index]==0U) ++inactive_count;

    volatile MotionFeatureFrame *feature_frame=&state_fields->latest_features;
    unsigned int quarter_speed=motion_output_round_shift(current_magnitude,10);
    if (quarter_speed>32767U) quarter_speed=32767U;
    feature_frame->local.quarter_speed_q8=(short)quarter_speed;
    feature_frame->local.speed_change_q8=(short)motion_output_round_shift(speed_change,8);
    feature_frame->local.turn_q8=(short)turn;
    feature_frame->local.direction_x_q8=(short)motion_output_round_shift(direction_x,7);
    feature_frame->local.direction_y_q8=(short)motion_output_round_shift(direction_y,7);
    feature_frame->local.forward_deviation_q8=(short)motion_output_project_feature(forward,23);
    feature_frame->local.lateral_deviation_q8=(short)motion_output_project_feature(lateral,23);
    feature_frame->local.quarter_previous_forward_q8=(short)motion_output_project_feature(previous_forward,9);
    unsigned int previous_lateral_half=(unsigned short)motion_output_project_feature(previous_lateral,9);
    unsigned int old_activity=state_fields->previous_output_active;
    feature_frame->words[4]=previous_lateral_half|(old_activity<<24);
    unsigned int activity_run=state_fields->output_activity_run;
    if (activity_run>64U) activity_run=64U;
    feature_frame->local.activity_run_q8=(short)(activity_run*4U);
    unsigned int inactive_fraction=256U;
    if (activity_count!=0U) {
        unsigned long long numerator=(unsigned long long)inactive_count<<8;
        inactive_fraction=(unsigned int)motion_output_divide(numerator,activity_count);
        unsigned long long remainder=motion_output_remainder(numerator,activity_count);
        unsigned long long complement=activity_count-remainder;
        if (remainder>complement || (remainder==complement && (inactive_fraction&1U)))
            ++inactive_fraction;
    }
    feature_frame->local.inactive_fraction_q8=(short)inactive_fraction;
    unsigned int biased_magnitude=current_magnitude+65536U;
    unsigned long long log_argument=((unsigned long long)(biased_magnitude<4096U)<<32)|biased_magnitude;
    log_argument<<=4;
    int log_speed=motion_lookup_log_magnitude(decoded_configuration,0,
        (unsigned int)log_argument,(unsigned int)(log_argument>>32));
    feature_frame->local.log_speed_q8=(short)motion_output_round_shift(log_speed,6);
    feature_frame->local.quarter_nonzero_forward_q8=(short)motion_output_project_feature(nonzero_forward,9);
    unsigned int nonzero_lateral_half=(unsigned short)motion_output_project_feature(nonzero_lateral,9);
    /* The native routine caches all five HALFWORDs before paired stores. */
    unsigned int statistic0_bits=(unsigned short)state_fields->summary_statistics[0];
    unsigned int statistic2_bits=(unsigned short)state_fields->summary_statistics[2];
    unsigned int statistic4_bits=(unsigned short)state_fields->summary_statistics[4];
    unsigned int statistic1_bits=(unsigned short)state_fields->summary_statistics[1];
    unsigned int statistic3_bits=(unsigned short)state_fields->summary_statistics[3];
    feature_frame->words[7]=nonzero_lateral_half|(statistic0_bits<<16);
    feature_frame->words[8]=statistic1_bits|(statistic2_bits<<16);
    feature_frame->words[9]=statistic3_bits|(statistic4_bits<<16);
    state_fields->summary_vector_q16[0]=input_x_q16;
    state_fields->summary_vector_q16[1]=input_y_q16;
    state_fields->summary_vector_magnitude=current_magnitude;
    motion_core_update_features(core_state,(const MotionFeatureFrame *)feature_frame);

    const volatile MotionModelWeights *model_weights=decoded_configuration->model_weights;
    const volatile MotionModelScales *model_scales;
    volatile MotionRenderWorkspace *render_workspace=MOTION_RENDER_WORKSPACE;
    volatile MotionModelCache *model_cache=MOTION_MODEL_CACHE;
    int gate_dot,gate_scale;
    if (MOTION_GRU_ACCELERATED==0U) {
        model_scales=decoded_configuration->model_scales;
        gate_scale=model_scales->gate;
        gate_dot=motion_output_dot_s8_s16(model_weights->single_output,state_fields->hidden_state);
    } else {
        motion_split_feature_bytes((const volatile unsigned short *)state_fields->hidden_state,
            80,80,(volatile unsigned char *)&render_workspace->hidden_high,
            (volatile unsigned char *)&render_workspace->hidden_low);
        volatile unsigned int accelerated_dot;
        motion_dot_s8_80(&model_cache->single_output,&render_workspace->hidden_high,&accelerated_dot,1);
        motion_accumulate_s8_80(&model_cache->single_output,&render_workspace->hidden_low,
            &accelerated_dot,1,&model_cache->single_correction);
        model_scales=decoded_configuration->model_scales;
        gate_scale=model_scales->gate;
        gate_dot=(int)accelerated_dot;
    }
    unsigned int gate_score=motion_output_round_shift((long long)gate_dot*gate_scale,31);
    const volatile MotionModelBiases *model_biases=decoded_configuration->model_biases;
    gate_score+=(unsigned int)model_biases->gate;
    gate_score+=(unsigned int)decoded_configuration->gate_offset_q14;
    unsigned int activation=motion_output_round_shift((long long)(int)gate_score*decoded_configuration->gate_gain_q16,16);
    unsigned int gate_q15=motion_output_lookup_sigmoid_q15(decoded_configuration->sigmoid_q15,(int)activation);
    unsigned int steps_low=state_fields->render_steps.low;
    unsigned int steps_high=state_fields->render_steps.high;
    unsigned int seed_low=state_fields->render_seed.low;
    unsigned int seed_high=state_fields->render_seed.high;
    unsigned long long steps=((unsigned long long)steps_high<<32)|steps_low;
    unsigned long long seed=((unsigned long long)seed_high<<32)|seed_low;
    unsigned int gate_random=motion_output_random_u23(seed+steps*0x3c6ef372fe94f82aULL+0x9e3779b97f4a7c15ULL);
    state_fields->gate_random_u23=gate_random;

    unsigned long long absolute_x=motion_output_absolute(total_x);
    unsigned long long absolute_y=motion_output_absolute(total_y);
    unsigned int force_threshold=decoded_configuration->grid_force_threshold_q16;
    bool sample_grid=absolute_x>=force_threshold || absolute_y>=force_threshold;
    if (!sample_grid) {
        unsigned int small_input_threshold=decoded_configuration->small_input_threshold_q16;
        bool small_input=motion_output_absolute(input_x_q16)<=small_input_threshold;
        if (small_input)
            small_input=motion_output_absolute(input_y_q16)<=small_input_threshold;
        unsigned long long maximum=absolute_x>absolute_y ? absolute_x : absolute_y;
        if (!(small_input && maximum<decoded_configuration->minimum_residual_threshold_q16)) {
            unsigned long long midpoint=(unsigned long long)(2U*gate_random+1U)*32768U;
            unsigned long long gate_threshold=(unsigned long long)(long long)(int)gate_q15<<24;
            sample_grid=midpoint<gate_threshold;
        }
    }

    unsigned int selected_grid_index=120U;
    if (sample_grid) {
        if (MOTION_GRU_ACCELERATED==0U) {
            for (unsigned int row_index=0;row_index<121U;++row_index) {
                int scale_q31=model_scales->grid[row_index];
                int dot_product=motion_output_dot_s8_s16(model_weights->projection[row_index],state_fields->hidden_state);
                unsigned int score=motion_output_round_shift((long long)dot_product*scale_q31,31);
                state_fields->grid_logits_q14[row_index]=(int)(score+(unsigned int)model_biases->grid[row_index]);
            }
        } else {
            motion_dot_s8_80(model_cache->projection,&render_workspace->hidden_high,render_workspace->projection_dot,121);
            motion_accumulate_s8_80(model_cache->projection,&render_workspace->hidden_low,
                render_workspace->projection_dot,121,model_cache->projection_corrections);
            model_scales=decoded_configuration->model_scales;
            model_biases=decoded_configuration->model_biases;
            for (unsigned int row_index=0;row_index<121U;++row_index) {
                int scale_q31=model_scales->grid[row_index];
                int dot_product=(int)render_workspace->projection_dot[row_index];
                unsigned int score=motion_output_round_shift((long long)dot_product*scale_q31,31);
                state_fields->grid_logits_q14[row_index]=(int)(score+(unsigned int)model_biases->grid[row_index]);
            }
            /* Only this branch refreshes the second random sample's inputs. */
            seed_low=state_fields->render_seed.low;
            seed_high=state_fields->render_seed.high;
            steps_low=state_fields->render_steps.low;
            steps_high=state_fields->render_steps.high;
            seed=((unsigned long long)seed_high<<32)|seed_low;
            steps=((unsigned long long)steps_high<<32)|steps_low;
        }

        const volatile unsigned int *exp_table=decoded_configuration->cached_words_257;
        int center_gain=decoded_configuration->ring_center_gain_q16;
        const volatile unsigned char *ring_boundaries=(const volatile unsigned char *)0x3c045d90U;
        const volatile unsigned char *ring_indices=(const volatile unsigned char *)0x3c045d98U;
        for (unsigned int ring_index=0;ring_index<6U;++ring_index) {
            unsigned int first=ring_boundaries[ring_index];
            unsigned int end=ring_boundaries[ring_index+1U];
            int maximum=(int)0x80000000U;
            for (unsigned int ring_member=first;ring_member<end;++ring_member) {
                unsigned int grid_index=ring_indices[ring_member];
                int score=state_fields->grid_logits_q14[grid_index];
                if (score>maximum) maximum=score;
            }
            unsigned long long sum=0;
            for (unsigned int ring_member=first;ring_member<end;++ring_member) {
                unsigned int grid_index=ring_indices[ring_member];
                unsigned int delta=(unsigned int)state_fields->grid_logits_q14[grid_index]-(unsigned int)maximum;
                sum+=motion_output_lookup_exponential(exp_table,(int)delta);
            }
            int log_sum=motion_lookup_log_magnitude(decoded_configuration,0,
                (unsigned int)sum,(unsigned int)(sum>>32));
            unsigned int normalizer=(unsigned int)log_sum+(unsigned int)maximum;
            unsigned int center=motion_output_round_shift((long long)(int)normalizer*center_gain,16);
            if (first<end) {
                int contrast=decoded_configuration->ring_contrast_q16;
                for (unsigned int ring_member=first;ring_member<end;++ring_member) {
                    unsigned int grid_index=ring_indices[ring_member];
                    unsigned int difference=(unsigned int)state_fields->grid_logits_q14[grid_index]-normalizer;
                    unsigned int rescaled=motion_output_round_shift((long long)(int)difference*contrast,16);
                    state_fields->grid_logits_q14[grid_index]=(int)(center+rescaled);
                }
            }
        }
        int perpendicular_dead_zone=decoded_configuration->perpendicular_dead_zone_q15;
        for (unsigned int grid_index=0;grid_index<121U;++grid_index) {
            int grid_x=(int)(grid_index/11U)-5;
            int grid_y=(int)(grid_index%11U)-5;
            unsigned long long perpendicular=motion_output_absolute((long long)grid_x*perpendicular_x+
                (long long)grid_y*direction_x);
            int excess=(int)((unsigned int)perpendicular-(unsigned int)perpendicular_dead_zone);
            if (excess>0) {
                int coefficient=decoded_configuration->perpendicular_penalty_q17;
                unsigned int penalty=motion_output_round_shift((long long)coefficient*excess,17);
                state_fields->grid_logits_q14[grid_index]=(int)((unsigned int)state_fields->grid_logits_q14[grid_index]-penalty);
            }
        }
        int maximum=(int)0x80000000U;
        for (unsigned int grid_index=0;grid_index<121U;++grid_index) {
            int score=state_fields->grid_logits_q14[grid_index];
            if (score>maximum) maximum=score;
        }
        unsigned long long weight_sum=0;
        for (unsigned int grid_index=0;grid_index<121U;++grid_index) {
            unsigned int delta=(unsigned int)state_fields->grid_logits_q14[grid_index]-(unsigned int)maximum;
            unsigned int weight=motion_output_lookup_exponential(exp_table,(int)delta);
            state_fields->grid_weights_q20[grid_index]=weight;
            weight_sum+=weight;
        }
        unsigned int grid_random=motion_output_random_u23(seed+(steps+1ULL)*0x3c6ef372fe94f82aULL);
        state_fields->grid_random_u23=grid_random;
        unsigned long long threshold=weight_sum*(2U*grid_random+1U);
        unsigned long long cumulative=0;
        for (unsigned int grid_index=0;grid_index<121U;++grid_index) {
            cumulative+=state_fields->grid_weights_q20[grid_index];
            if ((cumulative<<24)>=threshold) {
                selected_grid_index=grid_index;
                break;
            }
        }
    }

    int candidate_x=(int)motion_output_round_shift(total_x,16);
    int candidate_y=(int)motion_output_round_shift(total_y,16);
    int last_x=state_fields->previous_nonzero_axis.x;
    if (last_x!=0 && candidate_x!=0 && ((last_x<0)!=(candidate_x<0)) &&
        absolute_x<decoded_configuration->reversal_dead_zone_q16) candidate_x=0;
    int last_y=state_fields->previous_nonzero_axis.y;
    if (last_y!=0 && candidate_y!=0 && ((last_y<0)!=(candidate_y<0)) &&
        absolute_y<decoded_configuration->reversal_dead_zone_q16) candidate_y=0;
    if (sample_grid) {
        candidate_x=(int)((unsigned int)candidate_x+selected_grid_index/11U-5U);
        candidate_y=(int)((unsigned int)candidate_y+selected_grid_index%11U-5U);
    }
    int x_limit=(short)state_fields->x_limit;
    candidate_x=motion_output_clamp_signed(candidate_x,-x_limit,x_limit);
    int y_limit=(short)state_fields->y_limit;
    candidate_y=motion_output_clamp_signed(candidate_y,-y_limit,y_limit);
    if (lower_bounds_xy && upper_bounds_xy) {
        const volatile int *lower_bounds=lower_bounds_xy,*upper_bounds=upper_bounds_xy;
        int bound=lower_bounds[0];
        if (candidate_x<bound) candidate_x=bound;
        else {
            bound=upper_bounds[0];
            if (candidate_x>bound) candidate_x=bound;
        }
        bound=lower_bounds[1];
        if (candidate_y<bound) candidate_y=bound;
        else {
            bound=upper_bounds[1];
            if (candidate_y>bound) candidate_y=bound;
        }
    }
    long long next_residual_x=total_x,next_residual_y=total_y;
    if (sample_grid) {
        next_residual_x-=(long long)candidate_x*65536;
        next_residual_y-=(long long)candidate_y*65536;
    } else candidate_x=candidate_y=0;
    if (next_residual_y < -2147483648LL || next_residual_y>2147483647LL) return -7;
    if (next_residual_x < -2147483648LL || next_residual_x>2147483647LL) return -7;

    short output_x=(short)candidate_x,output_y=(short)candidate_y;
    bool active=output_x!=0 || output_y!=0;
    unsigned int run=state_fields->output_activity_run;
    state_fields->residual[1]=(unsigned int)next_residual_y;
    state_fields->residual[0]=(unsigned int)next_residual_x;
    if (run==0U || state_fields->previous_output_active!=(unsigned int)active)
        state_fields->output_activity_run=1;
    else if (run!=65535U) state_fields->output_activity_run=(unsigned short)(run+1U);
    state_fields->previous_output_active=(unsigned char)active;
    unsigned int packed=(unsigned short)output_x|((unsigned int)(unsigned short)output_y<<16);
    state_fields->summary_parameters[0]=packed;
    if (active) {
        state_fields->summary_parameters[1]=packed;
        if (output_x!=0) state_fields->previous_nonzero_axis.x=output_x;
        if (output_y!=0) state_fields->previous_nonzero_axis.y=output_y;
    }
    unsigned int activity_cursor=state_fields->summary_activity_cursor;
    volatile unsigned char *history=(volatile unsigned char *)state_fields+0xc4U;
    history[activity_cursor]=(unsigned char)active;
    unsigned int fresh_activity_count=state_fields->summary_activity_count;
    state_fields->summary_activity_cursor=(unsigned char)((activity_cursor+1U)%60U);
    if (fresh_activity_count<60U) state_fields->summary_activity_count=(unsigned char)(fresh_activity_count+1U);
    steps_low=state_fields->render_steps.low;
    steps_high=state_fields->render_steps.high;
    unsigned int next_low=steps_low+1U;
    unsigned int next_high=steps_high+(next_low==0U);
    volatile MotionDelta *output_destination=output_delta;
    output_destination->y=output_y;
    output_destination->x=output_x;
    state_fields->last_gate_q15=gate_q15;
    state_fields->last_grid_index=(unsigned short)selected_grid_index;
    state_fields->render_steps.low=next_low;
    state_fields->render_steps.high=next_high;
    return 0;
}
