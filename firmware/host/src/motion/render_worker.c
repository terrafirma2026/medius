/* Motion worker, including reset, cancellation and idle hand-off. */
#include "legacy/include/recovered.h"
extern void sub_4037b6b0(unsigned, short, short), sub_4037b944(void), sub_4037b7a0(void);
extern void log_watchdog_subscription(void);
extern int sub_4037c0f0(MotionProcessingState *, short, short);
extern int sub_42019b3c(MotionProcessingState *, MotionConfiguration *);
extern int sub_4037f544(volatile MotionFilterState *, float, float, float *);
extern long long __divdi3(long long, long long);

#define MOTION_AXIS_LIMITS ((volatile MotionAxisLimits *)0x3fca6148U)
#define MOTION_INPUT_READ (*(volatile unsigned int *)0x3fcc3a6cU)
#define MOTION_INPUT_WRITE (*(volatile unsigned int *)0x3fcc3a70U)
#define MOTION_OUTPUT_HANDLER (*(MotionOutputHandler volatile *)0x3fcc42d0U)
#define MOTION_BATCHER ((volatile MotionInputBatcher *)0x3fcc43d8U)
#define MOTION_WINDOW ((volatile MotionSampleWindow *)0x3fcc43fcU)
#define MOTION_DEFERRED_READY (*(volatile unsigned char *)0x3fcc4400U)
#define MOTION_DEFERRED_Y (*(volatile short *)0x3fcc4402U)
#define MOTION_DEFERRED_X (*(volatile short *)0x3fcc4404U)
#define MOTION_DEFERRED_STATE ((MotionProcessingState *)0x3fcc4408U)
#define MOTION_PUBLISHED_STATE ((MotionProcessingState *)0x3fcc5650U)
#define MOTION_BUILD_STATE ((MotionProcessingState *)0x3fcc7ad0U)
#define MOTION_CONFIG ((MotionConfiguration *)0x3fcc8d10U)
#define MOTION_RENDER_FILTER ((MotionFilterState *)0x3fcc42d8U)
#define MOTION_RENDER_STATE ((MotionProcessingState *)0x3fcc6890U)
#define MOTION_RENDER_FILTER_MODE_ONE (*(volatile unsigned char *)0x3fcc4379U)
#define MOTION_OUTPUT_RECORDS ((volatile MotionOutputRecord *)0x3fcc3a2cU)

typedef struct MotionRenderRun {
    unsigned long long total_x_q16,total_y_q16;
    unsigned int pending_x,pending_y;
    unsigned int emitted_x,emitted_y;
    unsigned int retained_work_seen,consecutive_wakeups;
} MotionRenderRun;
typedef struct MotionRenderAxisSplit {
    unsigned int retained,accepted,overflow_adjustment;
} MotionRenderAxisSplit;
static unsigned int render_balance_clamp(long long value)
{
    if (value < -0x20000000LL) return 0xe0000000U;
    if (value > 0x20000000LL) return 0x20000000U;
    return (unsigned int)value;
}

static void render_truncate_q16_pair(float input_x,float input_y,int increments[2])
{
    float scaled_y,scaled_x;
    int increment_y,increment_x;
    __asm__ volatile(
        "mul.s %0, %4, %6\n\t"
        "mul.s %1, %5, %6\n\t"
        "trunc.s %2, %0, 0\n\t"
        "trunc.s %3, %1, 0"
        : "=&f"(scaled_y),"=&f"(scaled_x),"=a"(increment_y),"=a"(increment_x)
        : "f"(input_y),"f"(input_x),"f"(65536.0f));
    increments[0] = increment_x;
    increments[1] = increment_y;
}

static int render_round_q16(float value)
{
    int result;
    float scaled = value * 65536.0f;
    __asm__ volatile("round.s %0, %1, 0" : "=a"(result) : "f"(scaled));
    return result;
}

static long long render_round_q16_total(unsigned long long value)
{
    if ((long long)value < 0) {
        unsigned long long magnitude = 0ULL - value + 32768ULL;
        return (long long)(0ULL - (unsigned long long)((long long)magnitude >> 16));
    }
    return (long long)(value + 32768ULL) >> 16;
}

static unsigned int render_timed_amount(unsigned int value,unsigned long long elapsed,
    unsigned long long duration)
{
    unsigned long long product = elapsed * (unsigned long long)(long long)(int)value;
    unsigned long long half = duration >> 1;
    if ((long long)product < 0) product -= half;
    else product += half;
    long long quotient = __divdi3((long long)product,(long long)duration);
    long long bound = (int)value;
    if (bound > 0 ? quotient < bound : quotient > bound) return (unsigned int)quotient;
    return value;
}

static MotionRenderAxisSplit render_split_axis(unsigned int requested,long long residual)
{
    MotionRenderAxisSplit split = {0,0,0};
    int value = (int)requested;
    if (value == 0) return split;
    long long retained;
    if (value > 0) {
        if (residual < 0) residual = 0;
        retained = 4096LL - residual;
        if (retained < 0) retained = 0;
        if ((long long)value < retained) { split.retained = requested; return split; }
    } else {
        if (residual > 0) residual = 0;
        retained = -4096LL - residual;
        if (retained > 0) retained = 0;
        if ((long long)value > retained) { split.retained = requested; return split; }
    }
    long long accepted = (long long)value - retained;
    split.retained = (unsigned int)retained;
    split.accepted = render_balance_clamp(accepted);
    split.overflow_adjustment = split.accepted - (unsigned int)accepted;
    return split;
}

static int render_cancel_opposed(unsigned int *input,unsigned int *command)
{
    int amount;
    if ((int)*input > 0 && (int)*command < 0) {
        int magnitude = (int)(0U - *command);
        amount = magnitude < (int)*input ? magnitude : (int)*input;
        *input -= (unsigned int)amount;
        *command += (unsigned int)amount;
        return 1;
    }
    if ((int)*input < 0 && (int)*command > 0) {
        int magnitude = (int)(0U - *input);
        amount = magnitude < (int)*command ? magnitude : (int)*command;
        *input += (unsigned int)amount;
        *command -= (unsigned int)amount;
        return 1;
    }
    return 0;
}

static unsigned int render_apply_axis(unsigned int input,unsigned int command,
    unsigned int overflow,volatile unsigned int *active_input,volatile unsigned int *active_command,
    volatile unsigned int *staged_input,volatile unsigned int *staged_command)
{
    command = render_balance_clamp((long long)(int)command + (int)overflow);
    (void)render_cancel_opposed(&input,&command);
    unsigned int new_input = *staged_input;
    input = render_balance_clamp((long long)(int)input + (int)new_input);
    *active_input = input;
    int canceled = render_cancel_opposed(&input,&command);
    unsigned int new_command = *staged_command;
    command = render_balance_clamp((long long)(int)command + (int)new_command);
    if (canceled) *active_input = input;
    *active_command = command;
    if (render_cancel_opposed(&input,&command)) {
        *active_input = input;
        *active_command = command;
    }
    return new_input + new_command;
}

static void render_clear_batcher_tail(void)
{
    MOTION_BATCHER->sum_x = 0;
    MOTION_BATCHER->sum_y = 0;
    MOTION_BATCHER->started = 0;
    MOTION_BATCHER->gap_samples = 0;
    MOTION_BATCHER->pending.word = 0;
    MOTION_BATCHER->pending_y = 0;
    MOTION_BATCHER->pending_stamp_us = 0;
}

static void render_reset_batcher(void)
{
    MOTION_BATCHER->callback = sub_4037b6b0;
    MOTION_BATCHER->context = 0;
    MOTION_BATCHER->deadline_us = 0;
    render_clear_batcher_tail();
}

static void render_reset_window(void)
{
    MOTION_WINDOW->samples = 0;
    MOTION_WINDOW->late_nonzero = 0;
}

static void render_discard_input_ring(void)
{
    memw(); unsigned int write = MOTION_INPUT_WRITE;
    memw(); MOTION_INPUT_READ = write;
}

static void render_publish_deferred(void)
{
    if (MOTION_DEFERRED_READY == 0) return;
    memw(); unsigned char reset = MOTION_ENGINE->reset_requested;
    if (reset != 0) return;
    short y = MOTION_DEFERRED_Y;
    short x = MOTION_DEFERRED_X;
    MOTION_DEFERRED_READY = reset;
    if (sub_4037c0f0(MOTION_DEFERRED_STATE,x,y) == 0) {
        memcpy(MOTION_PUBLISHED_STATE,MOTION_DEFERRED_STATE,4672);
        memw(); MOTION_PROGRAM_READY = 1;
    }
}

static void render_idle_wait(void)
{
    memw(); unsigned int read = MOTION_INPUT_READ;
    memw(); unsigned int write = MOTION_INPUT_WRITE;
    if (read != write || MOTION_BATCHER->gap_samples != 0) vTaskDelay(1);
    else (void)ulTaskGenericNotifyTake(0,1,50);
}

static int render_start_processing(MotionRenderRun *run)
{
    memw(); if (MOTION_ENGINE->reset_requested != 0) return 0;
    memw(); if (MOTION_PROGRAM_READY == 0) return 0;
    memcpy(MOTION_RENDER_STATE,MOTION_PUBLISHED_STATE,4672);
    motion_filter_reset(MOTION_RENDER_FILTER);
    memw(); unsigned char mode = MOTION_ENGINE->program_mode;
    MOTION_ENGINE->active_program_mode = mode;
    MOTION_RENDER_FILTER_MODE_ONE = mode == 1;
    unsigned long long seed = (unsigned long long)esp_timer_get_time();
    memw(); unsigned int write = MOTION_INPUT_WRITE;
    if (motion_seed_processing(MOTION_RENDER_STATE,(unsigned int)(seed >> 32),
        (unsigned int)seed,write ^ (unsigned int)(seed >> 32)) != 0) return 0;
    (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    short y_limit = (short)MOTION_AXIS_LIMITS->y;
    short x_limit = (short)MOTION_AXIS_LIMITS->x;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if (motion_processing_set_limits(MOTION_RENDER_STATE,x_limit,y_limit) != 0) return 0;
    memw(); MOTION_ENGINE->busy = 1;
    unsigned long long started = (unsigned long long)esp_timer_get_time();
    MOTION_ENGINE->last_work_us.low = (unsigned int)started;
    MOTION_ENGINE->last_work_us.high = (unsigned int)(started >> 32);
    *run = (MotionRenderRun){0};
    return 1;
}

static void render_take_motion(unsigned long long now,unsigned int delivered[2],MotionRenderRun *run)
{
    volatile MotionEngineState *engine = MOTION_ENGINE;
    (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    unsigned int timed_x = engine->timed_x;
    unsigned int timed_y = engine->timed_y;
    unsigned int until_low = engine->timed_until_us.low;
    unsigned int until_high = engine->timed_until_us.high;
    unsigned int start_high = engine->timed_started_us.high;
    unsigned int start_low = engine->timed_started_us.low;
    memw(); unsigned int generation = engine->generation;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    unsigned long long until = ((unsigned long long)until_high << 32) | until_low;
    if (until != 0 && (long long)now > 0 && (long long)now < (long long)until) {
        unsigned long long started = ((unsigned long long)start_high << 32) | start_low;
        unsigned long long elapsed = now - started;
        unsigned long long duration = until - started;
        if ((long long)elapsed <= 0 || (long long)duration <= 0) timed_x = timed_y = 0;
        else {
            if (timed_x != 0) timed_x = render_timed_amount(timed_x,elapsed,duration);
            if (timed_y != 0) timed_y = render_timed_amount(timed_y,elapsed,duration);
        }
    }
    (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw(); if (engine->generation != generation) timed_x = timed_y = 0;
    unsigned int remaining_x = engine->timed_x;
    unsigned int remaining_y = engine->timed_y;
    remaining_x -= timed_x;
    remaining_y -= timed_y;
    engine->timed_x = remaining_x;
    engine->timed_y = remaining_y;
    if ((remaining_x | remaining_y) == 0) {
        engine->timed_until_us.low = 0;
        engine->timed_until_us.high = 0;
        engine->timed_started_us.low = 0;
        engine->timed_started_us.high = 0;
    } else {
        unsigned int low = engine->timed_until_us.low;
        unsigned int high = engine->timed_until_us.high;
        if ((low | high) != 0) {
            unsigned int start = engine->timed_started_us.high;
            if ((int)start < (int)(now >> 32) ||
                (start == (unsigned int)(now >> 32) && engine->timed_started_us.low < (unsigned int)now)) {
                engine->timed_started_us.low = (unsigned int)now;
                engine->timed_started_us.high = (unsigned int)(now >> 32);
            }
        }
    }
    unsigned int input_x = engine->active.input_x;
    unsigned int requested_x = timed_x + engine->immediate_x;
    unsigned int command_x = engine->active.command_x;
    unsigned int requested_y = timed_y + engine->immediate_y;
    long long residual_x = (int)(input_x + command_x);
    residual_x -= (long long)(int)requested_x + (long long)(int)remaining_x;
    MotionRenderAxisSplit x = render_split_axis(requested_x,residual_x);
    unsigned int input_y = engine->active.input_y;
    unsigned int command_y = engine->active.command_y;
    long long residual_y = (int)(input_y + command_y);
    residual_y -= (long long)(int)requested_y + (long long)(int)remaining_y;
    MotionRenderAxisSplit y = render_split_axis(requested_y,residual_y);
    engine->immediate_x = x.accepted;
    engine->immediate_y = y.accepted;
    run->retained_work_seen |= (x.retained | y.retained) != 0;
    unsigned int staged_x = render_apply_axis(input_x,command_x,x.overflow_adjustment,
        &engine->active.input_x,&engine->active.command_x,&engine->staged.input_x,&engine->staged.command_x);
    unsigned int staged_y = render_apply_axis(input_y,command_y,y.overflow_adjustment,
        &engine->active.input_y,&engine->active.command_y,&engine->staged.input_y,&engine->staged.command_y);
    delivered[0] = staged_x + x.retained;
    delivered[1] = staged_y + y.retained;
    engine->staged.input_x = 0;
    engine->staged.command_x = 0;
    engine->staged.input_y = 0;
    engine->staged.command_y = 0;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if ((delivered[0] | delivered[1]) != 0) {
        engine->last_work_us.low = (unsigned int)now;
        engine->last_work_us.high = (unsigned int)(now >> 32);
    }
}

static void render_publish_output(MotionDelta output)
{
    (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    memw(); unsigned char cancel = MOTION_ENGINE->cancel_requested;
    if (cancel != 0) { vPortExitCritical(&MOTION_ENGINE_LOCK); return; }
    memw(); unsigned char reset = MOTION_ENGINE->reset_requested;
    if (reset != 0) { vPortExitCritical(&MOTION_ENGINE_LOCK); return; }
    memw(); unsigned int generation = MOTION_ENGINE->generation;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    if (MOTION_OUTPUT_HANDLER == NULL) return;
    memw(); unsigned int write = MOTION_OUTPUT_WRITE;
    MOTION_OUTPUT_RECORDS[write].xy = output.xy;
    MOTION_OUTPUT_RECORDS[write].generation = generation;
    memw();
    unsigned int next = (write + 1U) & 7U;
    memw(); MOTION_OUTPUT_WRITE = next;
}

static void render_end_if_idle(unsigned long long now,const MotionRenderRun *run,
    unsigned int delivered_x,unsigned int delivered_y)
{
    memw(); unsigned int read = MOTION_OUTPUT_READ;
    memw(); unsigned int write = MOTION_OUTPUT_WRITE;
    if ((delivered_x | delivered_y) != 0) return;
    unsigned int last_high = MOTION_ENGINE->last_work_us.high;
    unsigned int last_low = MOTION_ENGINE->last_work_us.low;
    unsigned long long last = ((unsigned long long)last_high << 32) | last_low;
    long long elapsed = (long long)(now - last);
    if (read != write || elapsed <= 40000) return;
    volatile MotionEngineState *engine = MOTION_ENGINE;
    (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
    unsigned int command_x = engine->active.command_x;
    unsigned int input_x = engine->active.input_x;
    unsigned int command_y = engine->active.command_y;
    unsigned int input_y = engine->active.input_y;
    unsigned int reason = 0;
    if (((input_x + command_x) | (input_y + command_y)) == 0) reason = 1;
    else if (elapsed > 200000) reason = run->retained_work_seen + 1U;
    if (engine->immediate_x != 0 || engine->immediate_y != 0 ||
        engine->timed_x != 0 || engine->timed_y != 0 || reason == 0) {
        vPortExitCritical(&MOTION_ENGINE_LOCK); return;
    }
    if (reason == 2) {
        unsigned int fresh_command_x = engine->active.command_x;
        unsigned int fresh_input_x = engine->active.input_x;
        engine->staged.command_x = fresh_command_x;
        unsigned int fresh_input_y = engine->active.input_y;
        unsigned int fresh_command_y = engine->active.command_y;
        engine->staged.input_x = fresh_input_x;
        engine->staged.input_y = fresh_input_y;
        engine->staged.command_y = fresh_command_y;
    }
    memw(); unsigned int generation = engine->generation;
    memw(); engine->generation = generation + 1U;
    engine->active.input_x = 0;
    engine->active.command_x = 0;
    engine->active.input_y = 0;
    engine->active.command_y = 0;
    memw(); engine->busy = 0;
    vPortExitCritical(&MOTION_ENGINE_LOCK);
    (void)sub_42019b3c(MOTION_BUILD_STATE,MOTION_CONFIG);
    MOTION_BATCHER->context = 0;
    render_reset_window();
    MOTION_BATCHER->deadline_us = 0;
    MOTION_BATCHER->callback = sub_4037b6b0;
    render_clear_batcher_tail();
}
/* 0x4203da5c. Service the motion queue and publish deltas in generation order. */
void sub_4203da5c(void *unused_argument)
{
    (void)unused_argument;
    log_watchdog_subscription();
    MotionRenderRun run = {0};
    volatile MotionEngineState *engine = MOTION_ENGINE;
    for (;;) {
        worker_watchdog_feed();
        memw();
        if (engine->reset_requested != 0) {
            memw(); engine->busy = 0;
            render_reset_window();
            (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
            engine->immediate_x = 0;
            engine->immediate_y = 0;
            memw(); engine->reset_requested = 0;
            engine->timed_x = 0;
            memw(); MOTION_PROGRAM_READY = 0;
            engine->timed_y = 0;
            memw(); unsigned int generation = engine->generation;
            engine->active.input_x = 0;
            engine->active.command_x = 0;
            engine->active.input_y = 0;
            engine->active.command_y = 0;
            memw(); engine->generation = generation + 1U;
            engine->timed_until_us.low = 0;
            engine->timed_until_us.high = 0;
            engine->timed_started_us.low = 0;
            engine->timed_started_us.high = 0;
            engine->staged.input_x = 0;
            engine->staged.command_x = 0;
            engine->staged.input_y = 0;
            engine->staged.command_y = 0;
            vPortExitCritical(&MOTION_ENGINE_LOCK);
            MOTION_DEFERRED_READY = 0;
            render_discard_input_ring();
            (void)sub_42019b3c(MOTION_BUILD_STATE,MOTION_CONFIG);
            render_reset_batcher();
            motion_filter_reset(MOTION_RENDER_FILTER);
        }
        (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
        memw(); unsigned char cancelled = engine->cancel_requested;
        memw(); engine->cancel_requested = 0;
        vPortExitCritical(&MOTION_ENGINE_LOCK);
        if (cancelled) {
            memw(); engine->busy = 0;
            render_discard_input_ring();
            (void)sub_42019b3c(MOTION_BUILD_STATE,MOTION_CONFIG);
            render_reset_window();
            render_reset_batcher();
        }
        memw();
        if (engine->enabled == 0) {
            render_publish_deferred();
            sub_4037b944();
            render_idle_wait();
            continue;
        }
        memw();
        if (engine->busy == 0) {
            sub_4037b944();
            render_publish_deferred();
            (void)xPortEnterCriticalTimeout(&MOTION_ENGINE_LOCK,-1);
            unsigned int immediate_x = engine->immediate_x;
            unsigned int timed_x = engine->timed_x;
            unsigned int immediate_y = engine->immediate_y;
            unsigned int timed_y = engine->timed_y;
            unsigned int input_x = engine->staged.input_x;
            unsigned int command_x = engine->staged.command_x;
            unsigned int input_y = engine->staged.input_y;
            unsigned int command_y = engine->staged.command_y;
            unsigned int work = immediate_x | timed_x | immediate_y | timed_y |
                (input_x + command_x) | (input_y + command_y);
            vPortExitCritical(&MOTION_ENGINE_LOCK);
            int blocked = work == 0;
            if (!blocked) { memw(); blocked = MOTION_PROGRAM_READY == 0; }
            if (!blocked) { memw(); blocked = engine->reset_requested != 0; }
            if (blocked) {
                while (xQueueSemaphoreTake(engine->wake_semaphore,0) == 1) { }
                render_idle_wait();
                continue;
            }
        }
        if (xQueueSemaphoreTake(engine->wake_semaphore,0) == 1) {
            ++run.consecutive_wakeups;
            if (run.consecutive_wakeups > 31U) { vTaskDelay(1); run.consecutive_wakeups = 0; }
        } else {
            (void)xQueueSemaphoreTake(engine->wake_semaphore,10);
            run.consecutive_wakeups = 0;
        }
        memw();
        if (engine->busy == 0 && !render_start_processing(&run)) {
            sub_4037b944();
            continue;
        }
        memw(); unsigned int write = MOTION_OUTPUT_WRITE;
        memw(); unsigned int read = MOTION_OUTPUT_READ;
        if (((write + 1U) & 7U) == read) continue;
        sub_4037b7a0();
        unsigned long long now = (unsigned long long)esp_timer_get_time();
        unsigned int delivered[2];
        render_take_motion(now,delivered,&run);
        run.pending_x += delivered[0];
        run.pending_y += delivered[1];
        float input_x = (float)(int)delivered[0];
        float input_y = (float)(int)delivered[1];
        int increment_x = 0,increment_y = 0;
        if (engine->active_program_mode == 2) {
            int bypass_increments[2];
            render_truncate_q16_pair(input_x,input_y,bypass_increments);
            increment_x = bypass_increments[0];
            increment_y = bypass_increments[1];
        } else {
            float filtered[2];
            if (sub_4037f544(MOTION_RENDER_FILTER,input_x,input_y,filtered) != 0) {
                increment_x = render_round_q16(filtered[0]);
                increment_y = render_round_q16(filtered[1]);
            }
        }
        run.total_x_q16 += (unsigned long long)(long long)increment_x;
        run.total_y_q16 += (unsigned long long)(long long)increment_y;
        int lower[2] = {(int)run.pending_x < 0 ? (int)run.pending_x : 0,
                        (int)run.pending_y < 0 ? (int)run.pending_y : 0};
        int upper[2] = {(int)run.pending_x > 0 ? (int)run.pending_x : 0,
                        (int)run.pending_y > 0 ? (int)run.pending_y : 0};
        long long wanted_x = (long long)((unsigned long long)render_round_q16_total(run.total_x_q16) -
            (unsigned long long)(long long)(int)run.emitted_x);
        long long wanted_y = (long long)((unsigned long long)render_round_q16_total(run.total_y_q16) -
            (unsigned long long)(long long)(int)run.emitted_y);
        if (increment_x > 0 && wanted_x > upper[0]) upper[0] = (int)wanted_x;
        else if (increment_x < 0 && wanted_x < lower[0]) lower[0] = (int)wanted_x;
        if (increment_y > 0 && wanted_y > upper[1]) upper[1] = (int)wanted_y;
        else if (increment_y < 0 && wanted_y < lower[1]) lower[1] = (int)wanted_y;
        MotionDelta output;
        if (motion_processing_render_step(MOTION_RENDER_STATE,increment_x,increment_y,
            lower,upper,&output) == 0) {
            run.pending_x -= (unsigned int)(int)output.x;
            run.emitted_x += (unsigned int)(int)output.x;
            run.pending_y -= (unsigned int)(int)output.y;
            run.emitted_y += (unsigned int)(int)output.y;
            if ((output.x | output.y) != 0) render_publish_output(output);
        }
        render_end_if_idle(now,&run,delivered[0],delivered[1]);
    }
}
