/* Medius v3.6.2 host | motion_complete_output
 * Native entry: 0x4039168c. Function-byte SHA-256:
 * ce9bfb18c6659be1342231ea4911706a2a7bdd640579a36553a9f4bee80d77cd
 * Reviewed source: v3.4.7 host/app/motion_completion.c, 0x4038927c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Clamp a signed64 pending/interpolated sum to +/-0x40000000. */
static unsigned int motion_output_clamp_signed(long long signed_sum)
{
    if (signed_sum < -0x40000000LL)return 0xc0000000U;
    if (signed_sum > 0x40000000LL)return 0x40000000U;
    return (unsigned int)signed_sum;
}

/*
 * Medius v3.4.7 — host application; 0x4038927c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 0738f80e4c0963f955d932ae66c6431a82638941177823f1f9617de51ccb2dad.
 */

/*
 * Complete a rendered signed16 X/Y step under the pending lock. Nest the engine
 * lock through consume_output; a generation mismatch skips routing. A match
 * consumes balances first, then samples the16-bit interpolation policy. Zero
 * policy selects pending axes without querying program readiness. Otherwise,
 * input_program_ready's raw nonzero result selects pending axes; zero selects
 * interpolated axes. The policy and readiness are sampled after consumption.
 *
 * Add the original step to the chosen signed32 X/Y totals, saturating each
 * signed64 sum to[-0x40000000,0x40000000]. Read Y before publishing X, then
 * publish Y. Unlock on every path. Critical acquisition statuses are ignored.
 * No retry, completion notification, UART send or value return is provided;
 * the generation can change again after the successful inner comparison.
 */
void motion_complete_output(short output_x,short output_y,unsigned int expected_generation)
{
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    if (motion_consume_output(expected_generation,output_x,output_y)) {
        unsigned short interpolation_policy=MOTION_INTERPOLATION_POLICY;
        volatile unsigned int *destination_axes=MOTION_PENDING_AXES;
        if (interpolation_policy&&!motion_input_program_ready())
            destination_axes=MOTION_INTERPOLATED_AXES;
        unsigned int previous_x_bits=destination_axes[0];
        unsigned int clamped_x_bits=motion_output_clamp_signed((long long)(int)previous_x_bits+output_x);
        unsigned int previous_y_bits=destination_axes[1];
        long long signed_y_sum=(long long)(int)previous_y_bits+output_y;
        destination_axes[0]=clamped_x_bits;
        destination_axes[1]=motion_output_clamp_signed(signed_y_sum);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
}
