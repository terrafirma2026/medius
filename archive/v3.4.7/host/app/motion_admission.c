/* Medius v3.4.7 host — app/motion_admission.c.
 */

#include "../include/types.h"

/* Source reconstruction utilities; not additional native firmware entries. */
/* Clamp a signed64 accumulator/balance sum to +/-0x20000000 and return
 * its native32 bit pattern. This helper does not acquire the engine lock. */
static unsigned int motion_accumulator_clamp(long long signed_sum)
{
    if (signed_sum < -0x20000000LL) return 0xe0000000U;
    if (signed_sum > 0x20000000LL) return 0x20000000U;
    return (unsigned int)signed_sum;
}

/* Select the smaller SIGNED32 interpretation, retaining the chosen bit
 * pattern. Native modulo negation of corrupted INT_MIN can stay negative;
 * replacing this comparison with an unsigned magnitude minimum would differ. */
static unsigned int motion_signed_min_bits(unsigned int first_bits,unsigned int second_bits)
{
    return (int)first_bits < (int)second_bits ? first_bits : second_bits;
}

/* Native entry: 0x4038b2a8. */
/*
 * Medius v3.4.7 — host application; 0x4038b2a8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * d5995fa0aff8d2a60fcc52596cfe2b2f328bd61a4be815f1db3d5c8aeeeab640.
 */

/*
 * Add signed32 X/Y motion to the engine's accounting. Caller must serialize
 * access (the reviewed command/input wrappers hold the engine lock). There is
 * no local lock, MEMW, task wake or return value. source_class0 selects command
 * balances; every nonzero class selects input balances. unused_slot is never
 * read; it occupies the fourth native ABI slot before the split64 timestamp.
 *
 * Command class with nonzero duration_us selects timed accumulators X/Y at
 * 3fcba164/160. All other inputs select immediate X/Y at3fcba16c/168. Only a
 * nonzero X/Y request on the timed path touches timestamps: read deadline LOW
 * then HIGH, seed start LOW/HIGH if that pair is zero, and publish
 * (now_high:now_low)+duration_us modulo64, LOW then HIGH. A deadline is extended
 * even if the corresponding accumulator is saturated and admits no new motion.
 *
 * Clamp signed accumulator sums to[-0x20000000,0x20000000]. Sample both old
 * axes before storing X then Y. The actual admitted increments are new-old
 * modulo32, interpreted signed before adding them to the selected active
 * input/command balances and applying the same clamp. Opposite-signed active
 * contributions cancel by a signed minimum of magnitudes. All negation and
 * balance updates preserve native32 wrap, including corrupted INT_MIN storage.
 *
 * Native access order matters: input X is sampled before the class branch.
 * Input-class updates read the opposing command axis only when their new
 * input balance is nonzero. Command-class updates always use the cached input
 * X and sample input Y before storing command Y. Each selected balance is
 * stored before cancellation; cancellation stores input before command.
 * Staged balances, generation, busy and policy fields are left unchanged.
 */
void motion_accumulate(int delta_x,int delta_y,unsigned int source_class,
    unsigned int unused_slot,unsigned int current_time_us_low,unsigned int current_time_us_high,
    unsigned int duration_us)
{
    (void)unused_slot;
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    volatile unsigned int *accumulator_x,*accumulator_y;
    if (duration_us&&source_class==0) {
        if ((unsigned int)delta_x|(unsigned int)delta_y) {
            unsigned int deadline_low=motion_engine->timed_until_us.low;
            unsigned int deadline_high=motion_engine->timed_until_us.high;
            if (!(deadline_low|deadline_high)) {
                motion_engine->timed_started_us.low=current_time_us_low;
                motion_engine->timed_started_us.high=current_time_us_high;
            }
            unsigned int next_deadline_low=current_time_us_low+duration_us;
            unsigned int next_deadline_high=current_time_us_high+(next_deadline_low<duration_us);
            motion_engine->timed_until_us.low=next_deadline_low;
            motion_engine->timed_until_us.high=next_deadline_high;
        }
        accumulator_x=&motion_engine->timed_x;accumulator_y=&motion_engine->timed_y;
    } else {
        accumulator_x=&motion_engine->immediate_x;accumulator_y=&motion_engine->immediate_y;
    }
    unsigned int previous_x_bits=*accumulator_x;
    unsigned int clamped_x_bits=motion_accumulator_clamp((long long)(int)previous_x_bits+delta_x);
    unsigned int previous_y_bits=*accumulator_y;
    long long signed_y_sum=(long long)(int)previous_y_bits+delta_y;
    *accumulator_x=clamped_x_bits;
    unsigned int clamped_y_bits=motion_accumulator_clamp(signed_y_sum);
    unsigned int admitted_x_bits=clamped_x_bits-previous_x_bits;
    *accumulator_y=clamped_y_bits;
    unsigned int active_input_x_bits=motion_engine->active.input_x;
    if (source_class) {
        active_input_x_bits=motion_accumulator_clamp((long long)(int)active_input_x_bits+(int)admitted_x_bits);
        motion_engine->active.input_x=active_input_x_bits;
        if ((int)active_input_x_bits>0) {
            unsigned int active_command_x_bits=motion_engine->active.command_x;
            if ((int)active_command_x_bits<0) {
                unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_command_x_bits,active_input_x_bits);
                motion_engine->active.input_x=active_input_x_bits-cancelled_axis_bits;
                motion_engine->active.command_x=active_command_x_bits+cancelled_axis_bits;
            }
        }else if ((int)active_input_x_bits<0) {
            unsigned int active_command_x_bits=motion_engine->active.command_x;
            if ((int)active_command_x_bits>0) {
                unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_input_x_bits,active_command_x_bits);
                motion_engine->active.input_x=active_input_x_bits+cancelled_axis_bits;
                motion_engine->active.command_x=active_command_x_bits-cancelled_axis_bits;
            }
        }
        unsigned int active_input_y_bits=motion_engine->active.input_y;
        unsigned int admitted_y_bits=clamped_y_bits-previous_y_bits;
        active_input_y_bits=motion_accumulator_clamp((long long)(int)active_input_y_bits+(int)admitted_y_bits);
        motion_engine->active.input_y=active_input_y_bits;
        if ((int)active_input_y_bits>0) {
            unsigned int active_command_y_bits=motion_engine->active.command_y;
            if ((int)active_command_y_bits<0) {
                unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_command_y_bits,active_input_y_bits);
                motion_engine->active.input_y=active_input_y_bits-cancelled_axis_bits;
                motion_engine->active.command_y=active_command_y_bits+cancelled_axis_bits;
            }
        }else if ((int)active_input_y_bits<0) {
            unsigned int active_command_y_bits=motion_engine->active.command_y;
            if ((int)active_command_y_bits>0) {
                unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_input_y_bits,active_command_y_bits);
                motion_engine->active.input_y=active_input_y_bits+cancelled_axis_bits;
                motion_engine->active.command_y=active_command_y_bits-cancelled_axis_bits;
            }
        }
    } else {
        unsigned int active_command_x_bits=motion_engine->active.command_x;
        active_command_x_bits=motion_accumulator_clamp((long long)(int)active_command_x_bits+(int)admitted_x_bits);
        motion_engine->active.command_x=active_command_x_bits;
        if ((int)active_input_x_bits>0&&(int)active_command_x_bits<0) {
            unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_command_x_bits,active_input_x_bits);
            motion_engine->active.input_x=active_input_x_bits-cancelled_axis_bits;
            motion_engine->active.command_x=active_command_x_bits+cancelled_axis_bits;
        }else if ((int)active_input_x_bits<0&&(int)active_command_x_bits>0) {
            unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_input_x_bits,active_command_x_bits);
            motion_engine->active.input_x=active_input_x_bits+cancelled_axis_bits;
            motion_engine->active.command_x=active_command_x_bits-cancelled_axis_bits;
        }
        unsigned int active_command_y_bits=motion_engine->active.command_y;
        unsigned int admitted_y_bits=clamped_y_bits-previous_y_bits;
        active_command_y_bits=motion_accumulator_clamp((long long)(int)active_command_y_bits+(int)admitted_y_bits);
        unsigned int active_input_y_bits=motion_engine->active.input_y;
        motion_engine->active.command_y=active_command_y_bits;
        if ((int)active_input_y_bits>0&&(int)active_command_y_bits<0) {
            unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_command_y_bits,active_input_y_bits);
            motion_engine->active.input_y=active_input_y_bits-cancelled_axis_bits;
            motion_engine->active.command_y=active_command_y_bits+cancelled_axis_bits;
        }else if ((int)active_input_y_bits<0&&(int)active_command_y_bits>0) {
            unsigned int cancelled_axis_bits=motion_signed_min_bits(0U-active_input_y_bits,active_command_y_bits);
            motion_engine->active.input_y=active_input_y_bits+cancelled_axis_bits;
            motion_engine->active.command_y=active_command_y_bits-cancelled_axis_bits;
        }
    }
}

/* Native entry: 0x4038ba90. */
/*
 * Medius v3.4.7 — host application; 0x4038ba90.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 075dd3bfc006e83fc769541452b7f184fafa41511b54ed0e65743e61113636ea.
 */

/*
 * Submit signed16 input X/Y to immediate motion accounting when enabled,
 * input_enabled, program-ready and !reset_requested pass in that order.
 * Each gate is a fresh MEMW-ordered raw byte read under the engine lock.
 * A failed gate unlocks and returns0. On success, accumulate input class1
 * with zero timestamp/duration, unlock, then sample worker once and notify
 * index0/value0/action2 if nonNULL. Return the sampled raw program-ready byte,
 * even if policy/readiness changes during accumulation or notification.
 * Lock/notification statuses are ignored. No wait for motion output is given.
 */
unsigned char motion_submit_input(short delta_x,short delta_y)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned char enabled_snapshot=motion_engine->enabled;
    if (!enabled_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    memw();unsigned char input_enabled_snapshot=motion_engine->input_enabled;
    if (!input_enabled_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    memw();unsigned char readiness_snapshot=MOTION_PROGRAM_READY;
    if (!readiness_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    memw();unsigned char reset_requested_snapshot=motion_engine->reset_requested;
    if (reset_requested_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    motion_accumulate(delta_x,delta_y,1,0,0,0,0);
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    RtosTask *worker_task=motion_engine->worker;
    if (worker_task)xTaskGenericNotify(worker_task,0,0,2,NULL);
    return readiness_snapshot;
}

/* Native entry: 0x42032300. */
/*
 * Medius v3.4.7 — host application; 0x42032300.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 68511181cafa52c142033df77659c2a06d02241c2b25526686c676361262d262.
 */

/*
 * Submit signed16 command X/Y with a split64 timestamp and unsigned32 duration
 * in microseconds. All five native arguments are significant: the raw export
 * omitted the final three from this signature. Under the engine lock, test
 * enabled, program-ready, then !reset_requested with fresh MEMW-ordered byte
 * reads, short-circuiting to unlock/return0 at the first failed gate.
 * input_enabled is not tested. On success, accumulate command class0 using
 * now_low,now_high,duration_us, unlock, sample worker once and optionally notify
 * index0/value0/action2. Return the cached raw program-ready byte. Lock and
 * notification results are ignored; no output completion or time validation.
 */
unsigned char motion_submit_command(short delta_x,short delta_y,unsigned int current_time_us_low,
    unsigned int current_time_us_high,unsigned int duration_us)
{
    volatile MotionEngineState *motion_engine=MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw();unsigned char enabled_snapshot=motion_engine->enabled;
    if (!enabled_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    memw();unsigned char readiness_snapshot=MOTION_PROGRAM_READY;
    if (!readiness_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    memw();unsigned char reset_requested_snapshot=motion_engine->reset_requested;
    if (reset_requested_snapshot) {vPortExitCritical(&MOTION_ENGINE_LOCK);return 0;}
    motion_accumulate(delta_x,delta_y,0,0,current_time_us_low,current_time_us_high,duration_us);
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    RtosTask *worker_task=motion_engine->worker;
    if (worker_task)xTaskGenericNotify(worker_task,0,0,2,NULL);
    return readiness_snapshot;
}
