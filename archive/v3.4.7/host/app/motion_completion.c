/* Medius v3.4.7 host — app/motion_completion.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
/* Clamp a signed64 balance to +/-0x20000000 and return its native32 bits. */
static unsigned int motion_completion_clamp(long long signed_sum)
{
    if (signed_sum < -0x20000000LL)return 0xe0000000U;
    if (signed_sum > 0x20000000LL)return 0x20000000U;
    return (unsigned int)signed_sum;
}
/* Clamp a signed64 pending/interpolated sum to +/-0x40000000. */
static unsigned int motion_output_clamp_signed(long long signed_sum)
{
    if (signed_sum < -0x40000000LL)return 0xc0000000U;
    if (signed_sum > 0x40000000LL)return 0x40000000U;
    return (unsigned int)signed_sum;
}
/* Consume a sign-extended signed16 step while the engine lock is held.
 * Read command before input, consuming same-signed input first, then command.
 * Subtract residual motion from input with signed saturation; a zero residual
 * still republishes command and clamps input. Cancel opposite contributions
 * with signed comparisons of native32 negation bits, storing input first.
 * The caller supplies distinct live balance pointers. No local lock is added. */
static void motion_consume_axis(volatile unsigned int *input_balance,
    volatile unsigned int *command_balance,int signed_step)
{
    unsigned int command_bits=*command_balance;
    unsigned int input_bits=*input_balance;
    unsigned int remaining_step_bits=(unsigned int)signed_step;
    if ((int)remaining_step_bits>0&&(int)input_bits>0) {
        unsigned int consumed_bits=(int)remaining_step_bits<(int)input_bits?remaining_step_bits:input_bits;
        input_bits-=consumed_bits;remaining_step_bits-=consumed_bits;
    } else if ((int)remaining_step_bits<0&&(int)input_bits<0) {
        unsigned int consumed_bits=(int)remaining_step_bits>(int)input_bits?remaining_step_bits:input_bits;
        input_bits-=consumed_bits;remaining_step_bits-=consumed_bits;
    }
    if (!remaining_step_bits) {
        *command_balance=command_bits;
    } else if ((int)remaining_step_bits>0&&(int)command_bits>0) {
        unsigned int consumed_bits=(int)remaining_step_bits<(int)command_bits?remaining_step_bits:command_bits;
        command_bits-=consumed_bits;remaining_step_bits-=consumed_bits;
        *command_balance=command_bits;
    } else if ((int)remaining_step_bits<0&&(int)command_bits<0) {
        unsigned int consumed_bits=(int)remaining_step_bits>(int)command_bits?remaining_step_bits:command_bits;
        command_bits-=consumed_bits;remaining_step_bits-=consumed_bits;
        *command_balance=command_bits;
    }
    input_bits=motion_completion_clamp((long long)(int)input_bits-(int)remaining_step_bits);
    *input_balance=input_bits;
    if ((int)input_bits>0&&(int)command_bits<0) {
        unsigned int magnitude_bits=0U-command_bits;
        unsigned int cancelled_bits=(int)magnitude_bits<(int)input_bits?magnitude_bits:input_bits;
        *input_balance=input_bits-cancelled_bits;
        *command_balance=command_bits+cancelled_bits;
    } else if ((int)input_bits<0&&(int)command_bits>0) {
        unsigned int magnitude_bits=0U-input_bits;
        unsigned int cancelled_bits=(int)magnitude_bits<(int)command_bits?magnitude_bits:command_bits;
        *input_balance=input_bits+cancelled_bits;
        *command_balance=command_bits-cancelled_bits;
    }
}

/* Native entry: 0x4038b594. */
/*
 * Medius v3.4.7 — host application; 0x4038b594.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * a8429645b7975670625ab350509c95063d1dbb8671e3ff95bf60cdda37e9c1bd.
 */

/*
 * Consume a rendered signed16 X/Y step only when expected_generation matches
 * the single MEMW-ordered engine generation sample. Hold the engine lock for
 * the comparison and both axis updates. A mismatch unlocks and returns false
 * without reading or writing balances. Acquisition status is ignored.
 *
 * For each axis (X before Y), read command then input balance once. Consume
 * same-signed input first, then same-signed command; subtract any residual
 * step from input with signed64 saturation to[-0x20000000,0x20000000]. Publish
 * command before input when command was consumed or the residual entering
 * command consumption was zero (including a zero step). Then cancel opposite
 * signs, storing adjusted input before adjusted command. Magnitude negation
 * and updates wrap to32 bits, including corrupted INT_MIN balance storage.
 * Even a zero step can clamp input and cancel opposing balances. Command is
 * not independently clamped. Staged balances, accumulators, generation and
 * task state remain unchanged. Unlock and return the cached comparison result;
 * no notification or output routing is performed here.
 */
bool motion_consume_output(unsigned int expected_generation,short output_x,short output_y)
{
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned int sampled_generation=MOTION_ENGINE->generation;
    bool generation_matches=sampled_generation==expected_generation;
    if (generation_matches) {
        motion_consume_axis(&MOTION_ENGINE->active.input_x,
            &MOTION_ENGINE->active.command_x,output_x);
        motion_consume_axis(&MOTION_ENGINE->active.input_y,
            &MOTION_ENGINE->active.command_y,output_y);
    }
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    return generation_matches;
}

/* Native entry: 0x4038927c. */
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

/* Native entry: 0x4038b9c0. */
/*
 * Medius v3.4.7 — host application; 0x4038b9c0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * f1139532f534da2d55c23124feccd63d5df089527a29d01e1cd596905be81d4c.
 */

/*
 * Drain the rendered-output ring until separately fenced read/write cursor
 * samples agree. Initial reads are read_index then write_index. For each item,
 * MEMW/sample the current callback, then MEMW/sample the current read index,
 * even if the callback is NULL. A nonNULL callback receives generation32,
 * signed Y16 and signed X16 sampled in that order, passed as (X,Y,generation).
 * Slot addressing uses index*8 plus3fcb98e0 modulo32 with no bounds repair.
 * A NULL callback discards the item without reading its record.
 *
 * After the callback, two MEMWs precede a fresh read_index sample. Compute
 * (sample+1)&7, then MEMW/publish it. Recompare fresh read and write samples,
 * each preceded by MEMW, and repeat if unequal. Callback changes to the cursor
 * therefore affect advancement; the record index is not reused for it.
 * No lock, reentrancy guard, item limit, yield or timeout is supplied. Requires
 * an externally serialized consumer and valid ring/callback lifetime. Producer
 * activity can keep the loop running indefinitely. No value is returned.
 */
void motion_drain_output(void)
{
    memw();unsigned int read_index=MOTION_OUTPUT_READ;
    memw();unsigned int write_index=MOTION_OUTPUT_WRITE;
    if (read_index==write_index)return;
    do {
        memw();MotionOutputHandler output_handler=MOTION_OUTPUT_HANDLER;
        memw();unsigned int record_index=MOTION_OUTPUT_READ;
        if (output_handler) {
            unsigned int record_address=(unsigned int)MOTION_OUTPUT_RECORDS+
                record_index*sizeof(MotionOutputRecord);
            volatile MotionOutputRecord *output_record=(volatile MotionOutputRecord *)record_address;
            unsigned int output_generation=output_record->generation;
            short output_y=output_record->y;
            short output_x=output_record->x;
            output_handler(output_x,output_y,output_generation);
        }
        memw();memw();
        unsigned int current_read_index=MOTION_OUTPUT_READ;
        unsigned int next_read_index=(current_read_index+1U)&7U;
        memw();MOTION_OUTPUT_READ=next_read_index;
        memw();read_index=MOTION_OUTPUT_READ;
        memw();write_index=MOTION_OUTPUT_WRITE;
    }while (read_index!=write_index);
}

/* Native entry: 0x4038904c. */
/*
 * Medius v3.4.7 — host application; 0x4038904c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * a450c5e952b77dfaf74cdab8c6bd275571468a4418b34cef370eb19942c47b93.
 */

/*
 * Restore four signed16 little-endian deltas at metadata offsets16,18,20,22
 * to the four pending motion axes under the pending lock. metadata must provide
 * 24 readable bytes; alignment is unrestricted. Each delta reads its high byte
 * before its low byte, then samples the corresponding signed32 accumulator.
 * Add in signed64 arithmetic and saturate to[-0x40000000,0x40000000], storing
 * each result before reading the next metadata pair. An input alias into the
 * pending storage can therefore observe earlier stores; no entry copy is made.
 * The first16 bytes are not read. Lock acquisition status is ignored. No MEMW,
 * zeroing, interpolation update, notification, retry or value return occurs.
 */
void motion_delta_restore(const unsigned char *report_metadata)
{
    const volatile unsigned char *metadata_bytes=report_metadata;
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK,-1);
    for (unsigned int axis_index=0;axis_index<4;++axis_index) {
        unsigned int delta_high_byte=metadata_bytes[17+2*axis_index];
        unsigned int delta_low_byte=metadata_bytes[16+2*axis_index];
        short signed_delta=(short)((delta_high_byte<<8)|delta_low_byte);
        unsigned int pending_axis_bits=MOTION_PENDING_AXES[axis_index];
        MOTION_PENDING_AXES[axis_index]=motion_output_clamp_signed((long long)(int)pending_axis_bits+signed_delta);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
}
