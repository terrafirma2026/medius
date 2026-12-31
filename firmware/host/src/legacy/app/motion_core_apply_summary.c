/* Medius v3.6.2 host | motion_core_apply_summary
 * Native entry: 0x4201ab04. Function-byte SHA-256:
 * bf966eaaedc2befdff2168d402e136d474440c84d20067c7eebf0cde516482e9
 * Reviewed source: v3.4.7 host/app/motion_features.c, 0x4200e2e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Source reconstruction utilities; not extra native firmware entries. Retain
 * separate ROM unsigned64 divide/remainder boundaries and tie-to-even rules. */
extern unsigned long long motion_feature_udiv64(unsigned long long value,
    unsigned long long divisor) __asm__("__udivdi3");
extern unsigned long long motion_feature_umod64(unsigned long long value,
    unsigned long long divisor) __asm__("__umoddi3");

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
