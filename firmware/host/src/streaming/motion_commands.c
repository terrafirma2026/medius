#include "legacy/include/recovered.h"

extern void __stack_chk_fail(void) __attribute__((noreturn));
#define STACK_COOKIE (*(volatile unsigned int *)0x3fcb3174)

static void notify_renderer(RtosTask *task)
{
    if (task) xTaskGenericNotify(task, 0, 0, 2, NULL);
}

/* 0x4203ec7c. Command motion uses source zero and preserves both halves
 * of the microsecond timestamp even when the requested duration is zero. */
unsigned char motion_submit_command(short dx, short dy, unsigned int time_low,
                                    unsigned int time_high, unsigned int duration)
{
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    unsigned char ready = 0;
    if (MOTION_ENGINE->enabled) {
        ready = MOTION_PROGRAM_READY;
        if (ready && MOTION_ENGINE->reset_requested) ready = 0;
    }
    if (ready) motion_accumulate(dx, dy, 0, 0, time_low, time_high, duration);
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if (ready) notify_renderer(MOTION_ENGINE->worker);
    return ready;
}

static void clear_balances(volatile MotionBalances *balance)
{
    balance->input_x = 0;
    balance->command_x = 0;
    balance->input_y = 0;
    balance->command_y = 0;
}

static void clear_timing(volatile MotionEngineState *engine)
{
    engine->timed_until_us.low = 0;
    engine->timed_until_us.high = 0;
    engine->timed_started_us.low = 0;
    engine->timed_started_us.high = 0;
}

/* 0x4203ecfc. Return unconsumed balances before invalidating the renderer's
 * generation. Staged and active totals are checked separately for each axis. */
void motion_cancel_read(unsigned int *command_x, unsigned int *command_y,
                        unsigned int *input_x, unsigned int *input_y)
{
    volatile MotionEngineState *engine = MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    if (command_x) *command_x = engine->active.command_x + engine->staged.command_x;
    if (command_y) *command_y = engine->active.command_y + engine->staged.command_y;
    if (input_x) *input_x = engine->active.input_x + engine->staged.input_x;
    if (input_y) *input_y = engine->active.input_y + engine->staged.input_y;
    unsigned int pending = engine->immediate_x | engine->immediate_y |
                           engine->timed_x | engine->timed_y;
    pending |= engine->active.input_x + engine->active.command_x;
    pending |= engine->active.input_y + engine->active.command_y;
    pending |= engine->staged.input_x + engine->staged.command_x;
    pending |= engine->staged.input_y + engine->staged.command_y;
    if (!pending) pending = engine->busy;
    unsigned int generation = engine->generation + 1;
    clear_balances(&engine->staged);
    engine->immediate_x = 0;
    engine->immediate_y = 0;
    engine->timed_x = 0;
    engine->timed_y = 0;
    clear_timing(engine);
    clear_balances(&engine->active);
    engine->generation = generation;
    if (pending) engine->cancel_requested = 1;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if (pending) notify_renderer(engine->worker);
}

static unsigned int restore_axis(unsigned int previous, unsigned int delta)
{
    long long sum = (long long)(int)previous + (int)delta;
    if (sum < -0x40000000LL) return 0xc0000000u;
    if (sum >  0x40000000LL) return 0x40000000u;
    return (unsigned int)sum;
}

/* 0x420334e8. Command and input credits first wrap at 32 bits.
 * Only the final addition to the pending axes saturates. */
void motion_cancel_requeue(const unsigned char *payload, unsigned short length)
{
    struct {
        unsigned char pad[2], options[2];
        unsigned int command_x, command_y, input_x, input_y;
        volatile unsigned int cookie;
    } frame = { .cookie = STACK_COOKIE };
    if (length >= 2) {
        frame.options[0] = payload[0];
        frame.options[1] = payload[1];
        motion_cancel_read(&frame.command_x, &frame.command_y, &frame.input_x, &frame.input_y);
        xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
        if (frame.options[0]) {
            frame.input_x += frame.command_x;
            frame.input_y += frame.command_y;
        }
        MOTION_PENDING_AXES[0] = restore_axis(MOTION_PENDING_AXES[0], frame.input_x);
        MOTION_PENDING_AXES[1] = restore_axis(MOTION_PENDING_AXES[1], frame.input_y);
        vPortExitCritical(&MOTION_PENDING_LOCK);
        motion_publish_status(1);
    }
    if (frame.cookie != STACK_COOKIE) __stack_chk_fail();
}

/* 0x4203ee00. Report a falling edge of either enable bit. */
unsigned char motion_update_modes(unsigned char enabled, unsigned char mode,
                                  unsigned char input_enabled)
{
    volatile MotionEngineState *engine = MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    unsigned char old_enabled = engine->enabled, old_input = engine->input_enabled;
    engine->enabled = enabled;
    engine->program_mode = mode;
    engine->input_enabled = input_enabled;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    unsigned char stopped = old_enabled & (enabled ^ 1u);
    return stopped ? stopped : old_input & (input_enabled ^ 1u);
}

/* 0x4203ee60. Clear balances under the lock. The reset request is published
 * after unlocking and before the renderer receives its notification. */
void motion_request_reset(void)
{
    volatile MotionEngineState *engine = MOTION_ENGINE;
    xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK, -1);
    engine->immediate_x = 0;
    engine->immediate_y = 0;
    unsigned int generation = engine->generation + 1;
    engine->timed_x = 0;
    clear_balances(&engine->active);
    clear_balances(&engine->staged);
    engine->timed_y = 0;
    clear_timing(engine);
    engine->generation = generation;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    RtosTask *worker = engine->worker;
    engine->reset_requested = 1;
    notify_renderer(worker);
}

/* The extra byte after the 101-byte selector record is part of v3.6.2. */
typedef struct {
    MotionWireConfiguration wire;
    unsigned char status_enabled;
} WireSettings;
_Static_assert(sizeof(WireSettings) == 102 && offsetof(WireSettings, status_enabled) == 101,
               "motion wire size");
_Static_assert(offsetof(MotionTransformState, bounds) == 92, "transform layout");

#define CURRENT_SETTINGS ((WireSettings *)0x3fcc34d0)
#define CONFIG_READY (*(volatile unsigned char *)0x3fcc3440)
#define TRANSFORM ((MotionTransformState *)0x3fcc3444)
#define STATUS_ENABLED (*(volatile unsigned char *)0x3fcc31e9)
extern void host_write_status_pair(unsigned char, unsigned char);
extern void host_set_axis_limits(int, int);

static void clear_recent(void)
{
    memset((void *)0x3fcc3230, 0, 16);
    memset((void *)0x3fcc3210, 0, 32);
    memset(TRANSFORM->recent_state, 0, sizeof(TRANSFORM->recent_state));
}

static void clear_interpolation(int full)
{
    memset((void *)MOTION_INTERPOLATED_AXES, 0, 16);
    if (full) memset((void *)MOTION_PENDING_AXES, 0, 16);
    memset((void *)0x3fcc3410, 0, 16);
    memset((void *)0x3fcc3380, 0, 144);
    clear_recent();
    if (full) memset((void *)0x3fcc3250, 0, 300);
    memset((void *)0x3fcc3240, 0, full ? 16 : 8);
}

static void clear_fractions(void)
{
    memset(TRANSFORM->fractions, 0, sizeof(TRANSFORM->fractions));
    memset(TRANSFORM->coupled_fractions, 0, sizeof(TRANSFORM->coupled_fractions));
}

static void adjust_history(const MotionWireConfiguration *current,
                           const MotionWireConfiguration *previous)
{
    int changed = current->mapping_mode != previous->mapping_mode;
    if (changed) {
        clear_fractions();
    } else {
        for (unsigned int i = 0; i < 4; ++i) {
            if (!memcmp(current->coefficients[i], previous->coefficients[i], 8)) continue;
            TRANSFORM->fractions[i][1] = 0;
            TRANSFORM->fractions[i][0] = 0;
            if (i < 2) {
                TRANSFORM->coupled_fractions[1] = 0;
                TRANSFORM->coupled_fractions[0] = 0;
            }
        }
    }
    if (changed || current->filter_parameter != previous->filter_parameter)
        clear_recent();
    if (current->interpolation_policy != previous->interpolation_policy)
        clear_interpolation(0);
}

static int axis_limit(const MotionWireConfiguration *wire, unsigned int axis)
{
    if (!(wire->bounded_axes & (1u << axis))) return 32767;
    long long limit = wire->positive_bounds[axis];
    long long negative = -(long long)wire->negative_bounds[axis];
    if (negative < limit) limit = negative;
    if (limit < 127) return 127;
    return limit > 32767 ? 32767 : (int)limit;
}

static void apply_motion_settings(const WireSettings *settings, WireSettings *previous)
{
    const MotionWireConfiguration *wire = &settings->wire;
    xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
    memcpy(previous, CURRENT_SETTINGS, sizeof(*previous));
    int full = !CONFIG_READY || wire->tag != previous->wire.tag ||
               wire->endpoint != previous->wire.endpoint;
    memcpy(CURRENT_SETTINGS, settings, sizeof(*settings));
    memcpy(TRANSFORM->coefficients, wire->coefficients, 32);
    for (unsigned int i = 0; i < 4; ++i) {
        TRANSFORM->bounds[i].positive = wire->positive_bounds[i];
        TRANSFORM->bounds[i].negative = wire->negative_bounds[i];
        TRANSFORM->bounds[i].enabled = (wire->bounded_axes >> i) & 1;
    }
    TRANSFORM->mapping_mode = wire->mapping_mode;
    CONFIG_READY = 1;
    host_write_status_pair(wire->endpoint, wire->report_id);
    if (full) {
        clear_interpolation(1);
        for (unsigned int i = 0; i < 4; ++i) {
            volatile unsigned int *row = TRANSFORM->coefficient_pairs[i];
            row[0] = row[1] = 0x00640064;
        }
        clear_fractions();
        memcpy(TRANSFORM->coefficients, wire->coefficients, 32);
    } else {
        adjust_history(wire, &previous->wire);
    }
    vPortExitCritical(&MOTION_PENDING_LOCK);
    if (full) motion_request_reset();

    host_set_axis_limits(axis_limit(wire, 0), axis_limit(wire, 1));
    unsigned char selector = wire->program_selector;
    if (motion_update_modes(selector != 0, selector ? selector - 1 : 0,
                            wire->input_enabled != 0)) {
        unsigned int cx = 0, cy = 0, ix = 0, iy = 0;
        motion_cancel_read(&cx, &cy, &ix, &iy);
        xPortEnterCriticalTimeout(&MOTION_PENDING_LOCK, -1);
        unsigned int x = restore_axis(MOTION_PENDING_AXES[0], cx + ix);
        unsigned int y = restore_axis(MOTION_PENDING_AXES[1], cy + iy);
        MOTION_PENDING_AXES[0] = x;
        MOTION_PENDING_AXES[1] = y;
        vPortExitCritical(&MOTION_PENDING_LOCK);
    }
    STATUS_ENABLED = settings->status_enabled;
    motion_publish_status(1);
}

/* 0x42032624. Switching endpoint or tag resets the stream. Smaller
 * changes invalidate only the affected transform and interpolation history. */
void motion_configuration_receive(const unsigned char *payload, unsigned short length)
{
    struct { WireSettings incoming, previous; volatile unsigned int cookie; } frame;
    frame.cookie = STACK_COOKIE;
    if (length >= sizeof(WireSettings)) {
        memcpy(&frame.incoming, payload, sizeof(WireSettings));
        apply_motion_settings(&frame.incoming, &frame.previous);
    }
    if (frame.cookie != STACK_COOKIE) __stack_chk_fail();
}
